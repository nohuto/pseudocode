/*
 * XREFs of ?SetDialogCallback@CConflictDialogData@@UAGJPAUIConflictDialogCallback@@@Z @ 0x69C32AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_q@20 @ 0x69BCECEA (_WPP_SF_q@20.c)
 */

int __stdcall CConflictDialogData::SetDialogCallback(CConflictDialogData *this, struct IConflictDialogCallback *a2)
{
  _UNKNOWN **v2; // eax
  int v3; // esi
  int v4; // ecx
  int (__thiscall *v5)(_DWORD, int, char *); // esi
  int v6; // eax

  v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_q(96, (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, *((_QWORD *)WPP_GLOBAL_Control + 2), (int)a2);
    v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( !*((_BYTE *)this + 24) )
  {
    v3 = -2147483634;
LABEL_11:
    if ( v2 != &WPP_GLOBAL_Control && ((_BYTE)v2[7] & 2) != 0 )
      WPP_SF_d(97, (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, (int)v2[4], (int)v2[5], v3);
    return v3;
  }
  ATL::AtlComPtrAssign((_DWORD *)this + 11, (int)a2);
  v4 = *((_DWORD *)this + 10);
  v5 = *(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v4 + 44);
  if ( *((_DWORD *)this + 11) )
    v6 = v5(v5, v4, (char *)this + 8);
  else
    v6 = v5(v5, v4, 0);
  v3 = v6;
  if ( v6 < 0 )
  {
    v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_11;
  }
  return v3;
}
