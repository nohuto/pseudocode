/*
 * XREFs of ?_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AAEJAAURect@Foundation@Windows@@@Z @ 0x10243606
 * Callers:
 *     _lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_::operator() @ 0x10135503 (_lambda_eaf83b6d0c1b22ba5cc8527d803a3c59_--operator().c)
 *     ?ShowFlyout@CDevicesFlowExperienceManager@@UAGJXZ @ 0x102433C0 (-ShowFlyout@CDevicesFlowExperienceManager@@UAGJXZ.c)
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@3333@Z @ 0x101D610C (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXP.c)
 */

int __thiscall CDevicesFlowExperienceManager::_PositionDeviceDiscoveryTrayLocation(
        CDevicesFlowExperienceManager *this,
        struct Windows::Foundation::Rect *a2)
{
  int v2; // ecx
  _DWORD *v3; // edi
  double v4; // st7
  int v5; // eax
  double v6; // st7
  int v7; // eax
  double v8; // st7
  int v9; // eax
  double v10; // st7
  int v12; // [esp+8h] [ebp-3Ch] BYREF
  int v13; // [esp+Ch] [ebp-38h] BYREF
  int v14; // [esp+10h] [ebp-34h] BYREF
  int v15; // [esp+14h] [ebp-30h] BYREF
  int uEdge; // [esp+18h] [ebp-2Ch] BYREF
  _AppBarData pData; // [esp+1Ch] [ebp-28h] BYREF

  pData.cbSize = 36;
  memset(&pData.hWnd, 0, 0x20u);
  if ( !(unsigned int)SHAppBarMessage(5u, &pData) )
    return 0;
  if ( pData.uEdge )
  {
    if ( pData.uEdge == 1 )
    {
LABEL_6:
      *((float *)a2 + 3) = 0.0;
      goto LABEL_9;
    }
    if ( pData.uEdge != 2 )
    {
      *((float *)a2 + 1) = *((float *)a2 + 3) + *((float *)a2 + 1);
      goto LABEL_6;
    }
    *(float *)a2 = *((float *)a2 + 2) + *(float *)a2;
  }
  else
  {
    *((float *)a2 + 2) = 0.0;
  }
LABEL_9:
  v3 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v3 > 5u )
  {
    v4 = *((float *)a2 + 3);
    uEdge = pData.uEdge;
    v5 = (int)v4;
    v6 = *((float *)a2 + 2);
    v15 = v5;
    v7 = (int)v6;
    v8 = *((float *)a2 + 1);
    v14 = v7;
    v9 = (int)v8;
    v10 = *(float *)a2;
    v13 = v9;
    v12 = (int)v10;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (int)v3,
      (unsigned __int8 *)&byte_10053D6F,
      0,
      v2,
      (int)&v12,
      (int)&v13,
      (int)&v14,
      (int)&v15,
      (int)&uEdge);
  }
  return 0;
}
