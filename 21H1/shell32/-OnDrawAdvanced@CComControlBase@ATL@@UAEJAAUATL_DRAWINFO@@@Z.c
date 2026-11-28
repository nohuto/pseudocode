/*
 * XREFs of ?OnDrawAdvanced@CComControlBase@ATL@@UAEJAAUATL_DRAWINFO@@@Z @ 0x69C81110
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AtlCreateTargetDC@ATL@@YGPAUHDC__@@PAU2@PAUtagDVTARGETDEVICE@@@Z @ 0x69C7DB45 (-AtlCreateTargetDC@ATL@@YGPAUHDC__@@PAU2@PAUtagDVTARGETDEVICE@@@Z.c)
 *     ?GetZoomInfo@CComControlBase@ATL@@QAEXAAUATL_DRAWINFO@@@Z @ 0x69C8014B (-GetZoomInfo@CComControlBase@ATL@@QAEXAAUATL_DRAWINFO@@@Z.c)
 */

int __thiscall ATL::CComControlBase::OnDrawAdvanced(ATL::CComControlBase *this, struct ATL_DRAWINFO *a2)
{
  HDC v2; // ecx
  HDC TargetDC; // eax
  LONG *v4; // esi
  int v5; // edi
  int v6; // esi
  BOOL v8; // [esp+8h] [ebp-1Ch]
  tagPOINT pt; // [esp+10h] [ebp-14h] BYREF
  LONG v11; // [esp+18h] [ebp-Ch]
  LONG v12; // [esp+1Ch] [ebp-8h]

  v8 = 0;
  v2 = (HDC)*((_DWORD *)a2 + 5);
  if ( !*((_DWORD *)a2 + 4) )
  {
    TargetDC = ATL::AtlCreateTargetDC(v2, *((unsigned __int16 **)a2 + 3));
    v2 = (HDC)*((_DWORD *)a2 + 5);
    *((_DWORD *)a2 + 4) = TargetDC;
    v8 = TargetDC != v2;
  }
  v4 = (LONG *)*((_DWORD *)a2 + 6);
  pt.x = *v4++;
  pt.y = *v4++;
  v11 = *v4;
  v12 = v4[1];
  if ( GetDeviceCaps(v2, 2) == 5 )
  {
    v5 = 1;
  }
  else
  {
    LPtoDP(*((HDC *)a2 + 4), &pt, 2);
    SaveDC(*((HDC *)a2 + 5));
    SetMapMode(*((HDC *)a2 + 5), 1);
    v5 = 0;
    SetWindowOrgEx(*((HDC *)a2 + 5), 0, 0, 0);
    SetViewportOrgEx(*((HDC *)a2 + 5), 0, 0, 0);
    *((_DWORD *)a2 + 8) = 1;
  }
  *((_DWORD *)a2 + 6) = &pt;
  ATL::CComControlBase::GetZoomInfo(this, a2);
  v6 = (*(int (__thiscall **)(ATL::CComControlBase *, struct ATL_DRAWINFO *))(*(_DWORD *)this + 12))(this, a2);
  if ( v8 )
    DeleteDC(*((HDC *)a2 + 4));
  if ( !v5 )
    RestoreDC(*((HDC *)a2 + 5), -1);
  return v6;
}
