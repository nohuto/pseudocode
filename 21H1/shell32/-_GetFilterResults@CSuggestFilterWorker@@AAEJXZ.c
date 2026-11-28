/*
 * XREFs of ?_GetFilterResults@CSuggestFilterWorker@@AAEJXZ @ 0x69B435D3
 * Callers:
 *     ?DoWork@CSuggestFilterWorker@@UAGJXZ @ 0x69B42730 (-DoWork@CSuggestFilterWorker@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetFilters@CSuggestFilterWorker@@AAEJPAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x69B436BD (-_GetFilters@CSuggestFilterWorker@@AAEJPAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 *     ?_GetFolder@CSuggestFilterWorker@@AAEJABU_GUID@@PAPAX@Z @ 0x69B438C2 (-_GetFolder@CSuggestFilterWorker@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_IncludePropertyKey@@YGHABU_tagpropertykey@@@Z @ 0x69B43A07 (-_IncludePropertyKey@@YGHABU_tagpropertykey@@@Z.c)
 */

int __thiscall CSuggestFilterWorker::_GetFilterResults(CSuggestFilterWorker *this)
{
  int Folder; // edi
  int v3; // eax
  signed int v4; // ebx
  struct _tagpropertykey v6; // [esp-Ch] [ebp-44h] BYREF
  const struct _tagpropertykey *v7; // [esp+8h] [ebp-30h]
  CSuggestFilterWorker *StackCookie; // [esp+14h] [ebp-24h]
  struct IShellFolder3 *StackCookie_4; // [esp+18h] [ebp-20h] BYREF
  unsigned int v10; // [esp+1Ch] [ebp-1Ch] BYREF
  _BYTE v11[20]; // [esp+20h] [ebp-18h] BYREF

  StackCookie = this;
  Folder = CSuggestFilterWorker::_GetFolder(this, (const struct _GUID *)this, (void **)&StackCookie_4);
  if ( Folder >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 20) + 12))(
           *(_DWORD *)(**((_DWORD **)this + 20) + 12),
           *((_DWORD *)this + 20),
           &v10);
    v4 = 0;
    for ( Folder = v3; v4 < (int)v10; ++v4 )
    {
      if ( Folder < 0 )
        break;
      Folder = (*(int (__thiscall **)(_DWORD, _DWORD, signed int, _BYTE *))(**((_DWORD **)StackCookie + 20) + 16))(
                 *(_DWORD *)(**((_DWORD **)StackCookie + 20) + 16),
                 *((_DWORD *)StackCookie + 20),
                 v4,
                 v11);
      if ( Folder >= 0 && !operator==(v11, (char *)StackCookie + 84) && _IncludePropertyKey(v7) )
      {
        qmemcpy(&v6, v11, sizeof(v6));
        Folder = CSuggestFilterWorker::_GetFilters(StackCookie, StackCookie_4, v6);
      }
    }
    (*(void (__thiscall **)(_DWORD, struct IShellFolder3 *))(*(_DWORD *)StackCookie_4 + 8))(
      *(_DWORD *)(*(_DWORD *)StackCookie_4 + 8),
      StackCookie_4);
  }
  return Folder;
}
