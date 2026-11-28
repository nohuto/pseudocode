/*
 * XREFs of ?RepositionToVerticalTarget@SnapLayoutHelpers@@YGJABUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PAUISnappedWindow@@PAU23@@Z @ 0x1038C98E
 * Callers:
 *     ?GetRectForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PAUISnappedWindow@@W4SnapLayoutFlags@1@PAUIImmersiveMonitor@@ABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUtagRECT@@5PAUSMART_FILL_OUTPUT@1@@Z @ 0x1038BDF3 (-GetRectForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PAUISnappedWindow@@W4SnapLayoutFlags@1@PAU.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QBE_NXZ @ 0x10122F5D (-IsEmpty@CRect@Geometry@@QBE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall SnapLayoutHelpers::RepositionToVerticalTarget(RECT *a1, int a2, int a3, int a4, tagRECT *lprc)
{
  int v5; // esi
  int v6; // edx
  LONG v8; // eax
  LONG v9; // eax
  unsigned int v10; // [esp+0h] [ebp-3Ch]
  const char *v11; // [esp+4h] [ebp-38h]
  RECT rcSrc; // [esp+14h] [ebp-28h] BYREF
  _BYTE v14[4]; // [esp+24h] [ebp-18h] BYREF
  LONG v15; // [esp+28h] [ebp-14h]
  LONG v16; // [esp+30h] [ebp-Ch]
  int retaddr; // [esp+40h] [ebp+4h]

  if ( a3 != 1 && a3 != 4 )
  {
    v5 = -2147024809;
    v6 = 1118;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (void *)v5,
      v10,
      v11,
      (int)lprc);
    return v5;
  }
  rcSrc = *a1;
  SetRectEmpty(lprc);
  (*(void (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)a4 + 24))(*(_DWORD *)(*(_DWORD *)a4 + 24), a4, v14);
  if ( Geometry::CRect::IsEmpty((Geometry::CRect *)v14) )
  {
    v5 = -2147418113;
    v6 = 1123;
    goto LABEL_4;
  }
  if ( a2 > 0 )
  {
    if ( a2 <= 3 )
    {
      v9 = v15;
      if ( a3 != 1 )
        v9 = v16;
      rcSrc.bottom = v9;
    }
    else if ( (unsigned int)(a2 - 5) <= 2 )
    {
      v8 = v15;
      if ( a3 != 1 )
        v8 = v16;
      rcSrc.top = v8;
    }
  }
  CopyRect(lprc, &rcSrc);
  return 0;
}
