/*
 * XREFs of ?GetZoomInfo@CComControlBase@ATL@@QAEXAAUATL_DRAWINFO@@@Z @ 0x69C8014B
 * Callers:
 *     ?OnDrawAdvanced@CComControlBase@ATL@@UAEJAAUATL_DRAWINFO@@@Z @ 0x69C81110 (-OnDrawAdvanced@CComControlBase@ATL@@UAEJAAUATL_DRAWINFO@@@Z.c)
 * Callees:
 *     ?AtlHiMetricToPixel@ATL@@YGXPBUtagSIZE@@PAU2@@Z @ 0x69C7DBA2 (-AtlHiMetricToPixel@ATL@@YGXPBUtagSIZE@@PAU2@@Z.c)
 */

void __thiscall ATL::CComControlBase::GetZoomInfo(ATL::CComControlBase *this, struct ATL_DRAWINFO *a2)
{
  _DWORD *v2; // ebx
  int v3; // edx
  int v4; // eax
  bool v5; // zf
  int v6; // edi
  int v7; // ecx
  int v8; // [esp+Ch] [ebp-8h] BYREF
  int v9; // [esp+10h] [ebp-4h]

  v2 = (_DWORD *)*((_DWORD *)a2 + 6);
  if ( (*((_DWORD *)this + 17) & 0x1000) != 0 )
  {
    v3 = *((_DWORD *)this + 7);
    v4 = *((_DWORD *)this + 8);
  }
  else
  {
    v3 = *((_DWORD *)this + 9);
    v4 = *((_DWORD *)this + 10);
  }
  v5 = *((_DWORD *)a2 + 10) == 0;
  v9 = v4;
  v8 = v3;
  if ( v5 )
  {
    ATL::AtlHiMetricToPixel(&v8, &v8);
    v4 = v9;
    v3 = v8;
  }
  v6 = v2[2] - *v2;
  v7 = v2[3] - v2[1];
  *((_DWORD *)a2 + 11) = v6;
  *((_DWORD *)a2 + 12) = v7;
  *((_DWORD *)a2 + 13) = v3;
  *((_DWORD *)a2 + 14) = v4;
  if ( v3 && v4 && v6 && v7 )
  {
    if ( v6 != v3 || v7 != v4 )
    {
      *((_DWORD *)a2 + 9) = 1;
      return;
    }
  }
  else
  {
    *((_DWORD *)a2 + 14) = 1;
    *((_DWORD *)a2 + 13) = 1;
    *((_DWORD *)a2 + 12) = 1;
    *((_DWORD *)a2 + 11) = 1;
  }
  *((_DWORD *)a2 + 9) = 0;
}
