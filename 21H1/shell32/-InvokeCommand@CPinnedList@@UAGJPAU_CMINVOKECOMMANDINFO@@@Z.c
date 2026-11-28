/*
 * XREFs of ?InvokeCommand@CPinnedList@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C398A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetVerbFromInvokeCommandInfo@@YGJPAUIContextMenu@@PAU_CMINVOKECOMMANDINFO@@PAGK@Z @ 0x69BB3198 (-GetVerbFromInvokeCommandInfo@@YGJPAUIContextMenu@@PAU_CMINVOKECOMMANDINFO@@PAGK@Z.c)
 *     ?_TogglePinned@CPinnedList@@IAEJW4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C3BD4C (-_TogglePinned@CPinnedList@@IAEJW4PINNEDLISTMODIFYCALLER@@@Z.c)
 */

int __stdcall CPinnedList::InvokeCommand(CPinnedList *this, struct _CMINVOKECOMMANDINFO *a2)
{
  CPinnedList *v2; // ebx
  LPCSTR lpVerb; // edi
  const WCHAR *v4; // eax
  size_t v6; // [esp-4h] [ebp-11Ch]
  unsigned __int16 *v7; // [esp+0h] [ebp-118h]
  unsigned int v8; // [esp+4h] [ebp-114h]
  struct IContextMenu String1[64]; // [esp+14h] [ebp-104h] BYREF

  v2 = this;
  lpVerb = a2->lpVerb;
  if ( ((unsigned int)lpVerb & 0xFFFF0000) != 0 )
  {
    LODWORD(v6) = 256;
    lpVerb = 0;
    memset(String1, 0, v6);
    GetVerbFromInvokeCommandInfo(
      (int)a2,
      this != (CPinnedList *)4 ? (wchar_t *)this : 0,
      String1,
      (struct _CMINVOKECOMMANDINFO *)0x80,
      v7,
      v8);
    do
    {
      v4 = (const WCHAR *)(*(int (__thiscall **)(char *, LPCSTR))(*((_DWORD *)this - 1) + 76))((char *)this - 4, lpVerb);
      if ( CompareStringOrdinal((LPCWCH)String1, -1, v4, -1, 1) == 2 )
        break;
      ++lpVerb;
    }
    while ( (unsigned int)lpVerb < 2 );
    v2 = this;
  }
  if ( lpVerb == *((LPCSTR *)v2 + 10)
    && (*(int (__thiscall **)(int, LPCSTR))(*((_DWORD *)v2 - 1) + 96))((int)v2 - 4, lpVerb) )
  {
    return CPinnedList::_TogglePinned((char *)v2 - 4, 4);
  }
  else
  {
    return -2147024809;
  }
}
