/*
 * XREFs of ?Init@CContextMenuReplaceVerb@@QAEJPBUREPLACEVERB@@H@Z @ 0x69CB6048
 * Callers:
 *     _Create_ContextMenuReplaceVerbs@24 @ 0x69CB742B (_Create_ContextMenuReplaceVerbs@24.c)
 * Callees:
 *     _SHLocalStrDupW@8 @ 0x698B23B9 (_SHLocalStrDupW@8.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

int __thiscall CContextMenuReplaceVerb::Init(
        CContextMenuReplaceVerb *this,
        const struct REPLACEVERB *a2,
        unsigned int a3)
{
  int v4; // edi
  _DWORD *v5; // ebx
  int v6; // edx
  int v7; // eax
  int v8; // esi
  unsigned int v10; // [esp+0h] [ebp-10h]
  void **v11; // [esp+4h] [ebp-Ch]
  void *v12; // [esp+Ch] [ebp-4h] BYREF

  v4 = 0;
  v5 = (_DWORD *)((char *)this + 120);
  *((_DWORD *)this + 30) = 0;
  v6 = ULongLongToULong(12LL * a3, (unsigned int *)&v12);
  if ( v6 >= 0 )
  {
    v6 = CTLocalAllocPolicy::Alloc(64, v12, (_DWORD *)this + 30, v10, v11);
    if ( v6 >= 0 )
    {
      v7 = a3;
      *((_DWORD *)this + 31) = a3;
      v8 = 0;
      do
      {
        if ( v4 >= v7 )
          break;
        v6 = SHLocalStrDupW(*(PCWSTR *)((char *)a2 + v8), (PWSTR *)(v8 + *v5));
        if ( v6 >= 0 )
        {
          v6 = SHLocalStrDupW(*(PCWSTR *)((char *)a2 + v8 + 4), (PWSTR *)(v8 + *v5 + 4));
          if ( v6 >= 0 )
            *(_DWORD *)(v8 + *v5 + 8) = *(_DWORD *)((char *)a2 + v8 + 8);
        }
        v7 = a3;
        ++v4;
        v8 += 12;
      }
      while ( v6 >= 0 );
    }
  }
  return v6;
}
