/*
 * XREFs of ?CEnumLock_CreateInstance@@YGJPAPAVCEventResult@@PAPAVCEnumLock@@@Z @ 0x69C27E5B
 * Callers:
 *     ?_StartEnumThread@CEnumTask@@AAEJPAPAVCEventResult@@PAPAVCEnumLock@@@Z @ 0x69C2C29D (-_StartEnumThread@CEnumTask@@AAEJPAPAVCEventResult@@PAPAVCEnumLock@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Init@CEnumLock@@QAEJPAPAVCEventResult@@@Z @ 0x69C28CA4 (-Init@CEnumLock@@QAEJPAPAVCEventResult@@@Z.c)
 *     ?Release@CEnumLock@@QAEJXZ @ 0x69C29926 (-Release@CEnumLock@@QAEJXZ.c)
 */

int __fastcall CEnumLock_CreateInstance(struct CEventResult **a1, CEnumLock **a2)
{
  int v3; // edi
  CEnumLock *v4; // esi

  v3 = -2147024882;
  *a2 = 0;
  *a1 = 0;
  v4 = (CEnumLock *)operator new(0x14u);
  if ( v4 )
  {
    *(_DWORD *)v4 = 1;
    *((_DWORD *)v4 + 1) = 0;
    *((_DWORD *)v4 + 2) = 0;
    *((_DWORD *)v4 + 3) = 0;
    *((_DWORD *)v4 + 4) = 0;
  }
  else
  {
    v4 = 0;
  }
  if ( v4 )
  {
    v3 = CEnumLock::Init(v4, a1);
    if ( v3 >= 0 )
    {
      *a2 = v4;
      _InterlockedIncrement((volatile signed __int32 *)v4);
    }
    CEnumLock::Release(v4);
  }
  return v3;
}
