/*
 * XREFs of ?IsBetterFillCandidate@SnapLayoutHelpers@@YG_NPAUISnappedWindow@@W4FillRule@1@W4Edge@1@012@Z @ 0x1038C3E8
 * Callers:
 *     ?DetermineFillWindow@SnapLayoutHelpers@@YGJW4SnapRegion@@ABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@P6G_NW4Edge@1@@ZP6G_N00PAW441@@ZABUCRect@Geometry@@PAPAUISnappedWindow@@PAW4FillRule@1@4@Z @ 0x1038B86C (-DetermineFillWindow@SnapLayoutHelpers@@YGJW4SnapRegion@@ABV-$CCoSimpleArray@V-$ComPtr@UISnapped.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsEmpty@CRect@Geometry@@QBE_NXZ @ 0x10122F5D (-IsEmpty@CRect@Geometry@@QBE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?IsBetterFillRule@SnapLayoutHelpers@@YG_NW4FillRule@1@0@Z @ 0x1038C4AF (-IsBetterFillRule@SnapLayoutHelpers@@YG_NW4FillRule@1@0@Z.c)
 */

char __fastcall SnapLayoutHelpers::IsBetterFillCandidate(int a1, int a2, int a3, int a4, int a5, int a6)
{
  char v6; // bl
  bool v7; // zf
  bool v8; // sf
  bool v9; // of
  bool v10; // sf
  bool v11; // of
  int v13; // [esp+Ch] [ebp-24h] BYREF
  int v14; // [esp+10h] [ebp-20h]
  int v15; // [esp+14h] [ebp-1Ch]
  int v16; // [esp+18h] [ebp-18h]
  int v17; // [esp+1Ch] [ebp-14h] BYREF
  int v18; // [esp+20h] [ebp-10h]
  int v19; // [esp+24h] [ebp-Ch]
  int v20; // [esp+28h] [ebp-8h]

  if ( !a1 )
    return 1;
  v6 = 0;
  if ( a2 != a5 )
    return SnapLayoutHelpers::IsBetterFillRule(a2);
  (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a1 + 24))(*(_DWORD *)(*(_DWORD *)a1 + 24), a1, &v17);
  (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a4 + 24))(*(_DWORD *)(*(_DWORD *)a4 + 24), a4, &v13);
  if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&v17) && !Geometry::CRect::IsEmpty((Geometry::CRect *)&v13) )
  {
    if ( a3 == 1 )
    {
      v11 = __OFSUB__(v18, v14);
      v10 = v18 - v14 < 0;
    }
    else
    {
      if ( a3 != 2 )
      {
        if ( a3 == 3 )
        {
          v9 = __OFSUB__(v19, v15);
          v7 = v19 == v15;
          v8 = v19 - v15 < 0;
        }
        else
        {
          if ( a3 != 4 )
            return v6;
          v9 = __OFSUB__(v20, v16);
          v7 = v20 == v16;
          v8 = v20 - v16 < 0;
        }
        return !(v8 ^ v9 | v7);
      }
      v11 = __OFSUB__(v17, v13);
      v10 = v17 - v13 < 0;
    }
    return v10 ^ v11;
  }
  return v6;
}
