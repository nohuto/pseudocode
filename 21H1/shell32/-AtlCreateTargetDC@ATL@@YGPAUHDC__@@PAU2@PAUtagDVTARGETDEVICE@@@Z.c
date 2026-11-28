/*
 * XREFs of ?AtlCreateTargetDC@ATL@@YGPAUHDC__@@PAU2@PAUtagDVTARGETDEVICE@@@Z @ 0x69C7DB45
 * Callers:
 *     ?OnDrawAdvanced@CComControlBase@ATL@@UAEJAAUATL_DRAWINFO@@@Z @ 0x69C81110 (-OnDrawAdvanced@CComControlBase@ATL@@UAEJAAUATL_DRAWINFO@@@Z.c)
 * Callees:
 *     <none>
 */

HDC __fastcall ATL::AtlCreateTargetDC(HDC a1, unsigned __int16 *a2)
{
  int v3; // eax
  const DEVMODEW *v4; // edi

  if ( a2 )
  {
    v3 = a2[5];
    if ( (_WORD)v3 )
      v4 = (const DEVMODEW *)((char *)a2 + v3);
    else
      v4 = 0;
    return CreateDCW(
             (unsigned __int16 *)((char *)a2 + a2[2]),
             (unsigned __int16 *)((char *)a2 + a2[3]),
             (unsigned __int16 *)((char *)a2 + a2[4]),
             v4);
  }
  else if ( !a1 || GetDeviceCaps(a1, 2) == 5 )
  {
    return CreateDCW(L"DISPLAY", 0, 0, 0);
  }
  else
  {
    return a1;
  }
}
