/*
 * XREFs of ?SetOuterWorkArea@CBandWorkArea@@UAG_NPBUtagRECT@@_N@Z @ 0x100FA2F0
 * Callers:
 *     ?UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z @ 0x100FB557 (-UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z.c)
 *     ?_Initialize@CLayoutManager@@AAEJPAUIServiceProvider@@@Z @ 0x100FBD89 (-_Initialize@CLayoutManager@@AAEJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IAEXPBUtagRECT@@PAVCGITRegistrationList@@@Z @ 0x100F9A43 (-_MakeCalloutsToListeners@CBandWorkArea@@IAEXPBUtagRECT@@PAVCGITRegistrationList@@@Z.c)
 *     ?_UpdateWorkArea@CBandWorkArea@@AAE_NPBUtagRECT@@@Z @ 0x100FA3A1 (-_UpdateWorkArea@CBandWorkArea@@AAE_NPBUtagRECT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

bool __stdcall CBandWorkArea::SetOuterWorkArea(CBandWorkArea *this, RECT *lprc1, bool a3)
{
  BOOL v3; // eax
  bool v4; // bl
  CBandWorkArea *v5; // ecx
  bool result; // al
  char v7; // [esp+Fh] [ebp-19h]
  bool v8; // [esp+10h] [ebp-18h]
  struct tagRECT v9; // [esp+14h] [ebp-14h] BYREF

  v8 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 15);
  v3 = EqualRect(lprc1, (const RECT *)((char *)this + 24));
  v4 = !v3;
  if ( a3 || *((_BYTE *)this + 56) || (v7 = 0, !v3) )
    v7 = 1;
  *((_BYTE *)this + 56) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 15);
  v5 = (CBandWorkArea *)((char *)this - 16);
  if ( v7 )
  {
    result = CBandWorkArea::_UpdateWorkArea(v5, lprc1);
    v8 = result;
    v5 = (CBandWorkArea *)((char *)this - 16);
  }
  else
  {
    result = 0;
  }
  if ( result && v4 )
  {
    memset(&v9, 0, sizeof(v9));
    CBandWorkArea::_MakeCalloutsToListeners(v5, &v9, (RTL_SRWLOCK *)this + 28);
    return v8;
  }
  return result;
}
