/*
 * XREFs of ?RepositionToHorizontalTarget@SnapLayoutHelpers@@YGJABUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PAUISnappedWindow@@PAU23@@Z @ 0x1038C8AB
 * Callers:
 *     ?GetRectForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PAUISnappedWindow@@W4SnapLayoutFlags@1@PAUIImmersiveMonitor@@ABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUtagRECT@@5PAUSMART_FILL_OUTPUT@1@@Z @ 0x1038BDF3 (-GetRectForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PAUISnappedWindow@@W4SnapLayoutFlags@1@PAU.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QBE_NXZ @ 0x10122F5D (-IsEmpty@CRect@Geometry@@QBE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall SnapLayoutHelpers::RepositionToHorizontalTarget(RECT *a1, int a2, int a3, int a4, tagRECT *lprc)
{
  int v6; // esi
  int v7; // edx
  LONG v9; // eax
  LONG v10; // eax
  unsigned int v11; // [esp+0h] [ebp-3Ch]
  const char *v12; // [esp+4h] [ebp-38h]
  int v13; // [esp+8h] [ebp-34h]
  RECT rcSrc; // [esp+14h] [ebp-28h] BYREF
  _DWORD v15[2]; // [esp+24h] [ebp-18h] BYREF
  LONG v16; // [esp+2Ch] [ebp-10h]
  int retaddr; // [esp+40h] [ebp+4h]

  if ( a3 != 3 && a3 != 2 )
  {
    v6 = -2147024809;
    v7 = 1087;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (void *)v6,
      v11,
      v12,
      v13);
    return v6;
  }
  rcSrc = *a1;
  SetRectEmpty(lprc);
  (*(void (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)a4 + 24))(*(_DWORD *)(*(_DWORD *)a4 + 24), a4, v15);
  if ( Geometry::CRect::IsEmpty((Geometry::CRect *)v15) )
  {
    v6 = -2147418113;
    v7 = 1092;
    goto LABEL_4;
  }
  if ( a2 == 1 )
    goto LABEL_12;
  if ( a2 > 2 )
  {
    if ( a2 <= 5 )
    {
      v10 = v15[0];
      if ( a3 != 2 )
        v10 = v16;
      rcSrc.left = v10;
      goto LABEL_15;
    }
    if ( a2 > 6 && a2 <= 8 )
    {
LABEL_12:
      v9 = v15[0];
      if ( a3 != 2 )
        v9 = v16;
      rcSrc.right = v9;
    }
  }
LABEL_15:
  CopyRect(lprc, &rcSrc);
  return 0;
}
