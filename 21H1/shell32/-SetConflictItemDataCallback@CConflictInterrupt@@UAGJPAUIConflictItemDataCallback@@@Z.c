/*
 * XREFs of ?SetConflictItemDataCallback@CConflictInterrupt@@UAGJPAUIConflictItemDataCallback@@@Z @ 0x69BD35E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_q@20 @ 0x69BCECEA (_WPP_SF_q@20.c)
 */

int __stdcall CConflictInterrupt::SetConflictItemDataCallback(
        CConflictInterrupt *this,
        struct IConflictItemDataCallback *a2)
{
  int v2; // edi
  int v3; // ecx

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_q(21, (int)WPP_0a5c603ecfdd37b547e76a9244691dd0_Traceguids, *((_QWORD *)WPP_GLOBAL_Control + 2), (int)a2);
  ATL::AtlComPtrAssign((_DWORD *)this + 9, (int)a2);
  v2 = 0;
  if ( !*((_DWORD *)this + 9) )
  {
    v3 = *((_DWORD *)this + 8);
    if ( v3 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 20))(
             *(_DWORD *)(*(_DWORD *)v3 + 20),
             *((_DWORD *)this + 8));
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(
          22,
          (int)WPP_0a5c603ecfdd37b547e76a9244691dd0_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          v2);
    }
    else
    {
      return -2147467259;
    }
  }
  return v2;
}
