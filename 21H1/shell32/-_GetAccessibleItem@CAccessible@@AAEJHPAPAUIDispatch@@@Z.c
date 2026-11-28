/*
 * XREFs of ?_GetAccessibleItem@CAccessible@@AAEJHPAPAUIDispatch@@@Z @ 0x69CDCFC7
 * Callers:
 *     ?_Navigate@CAccessible@@AAEJJUtagVARIANT@@PAU2@@Z @ 0x69CDD205 (-_Navigate@CAccessible@@AAEJJUtagVARIANT@@PAU2@@Z.c)
 *     ?accHitTest@CAccessible@@UAGJJJPAUtagVARIANT@@@Z @ 0x69CDD820 (-accHitTest@CAccessible@@UAGJJJPAUtagVARIANT@@@Z.c)
 *     ?get_accChild@CAccessible@@UAGJUtagVARIANT@@PAPAUIDispatch@@@Z @ 0x69CDDD60 (-get_accChild@CAccessible@@UAGJUtagVARIANT@@PAPAUIDispatch@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CAccessible@@QAE@PAUIMenuBand@@H@Z @ 0x69CDC801 (--0CAccessible@@QAE@PAUIMenuBand@@H@Z.c)
 *     ?InitAcc@CAccessible@@QAEJXZ @ 0x69CDCAE9 (-InitAcc@CAccessible@@QAEJXZ.c)
 *     ?Release@CAccessible@@UAGKXZ @ 0x69CDCE90 (-Release@CAccessible@@UAGKXZ.c)
 */

HRESULT __thiscall CAccessible::_GetAccessibleItem(struct IMenuBand **this, int a2, struct IDispatch **ppv)
{
  HRESULT v4; // edi
  HANDLE ProcessHeap; // eax
  CAccessible *v6; // eax
  CAccessible *v7; // eax
  CAccessible *v8; // esi
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-34h]
  _BYTE v12[12]; // [esp+14h] [ebp-1Ch] BYREF
  CAccessible *v13; // [esp+20h] [ebp-10h]
  int v14; // [esp+2Ch] [ebp-4h]

  v4 = -2147024882;
  LODWORD(v11) = 76;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v6 = (CAccessible *)HeapAlloc(ProcessHeap, 8u, v11);
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v13 = v6;
  v14 = 0;
  v7 = CAccessible::CAccessible(v6, this[12], a2);
  v14 = -1;
  v8 = v7;
  if ( v7 )
  {
    if ( CAccessible::InitAcc(v7) >= 0 )
      v4 = QISearch(v8, &stru_6981EA88, &_GUID_00020400_0000_0000_c000_000000000046, (void **)ppv);
    CAccessible::Release(v8);
  }
  return v4;
}
