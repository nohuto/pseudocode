/*
 * XREFs of ?Initialize@CConflictDialogData@@UAGJPAUIConflictInterrupt@@@Z @ 0x69C31270
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 */

int __stdcall CConflictDialogData::Initialize(CConflictDialogData *this, struct IConflictInterrupt *a2)
{
  int v2; // esi
  unsigned int *v3; // ebx
  _UNKNOWN **v4; // eax
  LPVOID v5; // eax
  unsigned int i; // ecx
  SIZE_T v8; // [esp-4h] [ebp-10h]

  if ( !a2 )
  {
    v2 = -2147024809;
LABEL_12:
    v4 = (_UNKNOWN **)WPP_GLOBAL_Control;
LABEL_13:
    if ( v4 != &WPP_GLOBAL_Control && ((_BYTE)v4[7] & 2) != 0 )
      WPP_SF_d(95, (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, (int)v4[4], (int)v4[5], v2);
    return v2;
  }
  ATL::AtlComPtrAssign((_DWORD *)this + 9, (int)a2);
  v3 = (unsigned int *)((char *)this + 32);
  v2 = (*(int (__thiscall **)(_DWORD, struct IConflictInterrupt *, char *))(*(_DWORD *)a2 + 32))(
         *(_DWORD *)(*(_DWORD *)a2 + 32),
         a2,
         (char *)this + 32);
  v4 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(
      94,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      *v3);
    v4 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( v2 < 0 )
    goto LABEL_13;
  v2 = 0;
  LODWORD(v8) = 4 * *v3;
  *((_DWORD *)this + 6) = 0;
  v5 = CoTaskMemAlloc(v8);
  *((_DWORD *)this + 7) = v5;
  if ( !v5 )
  {
    v2 = -2147024882;
    goto LABEL_12;
  }
  for ( i = 0; i < *v3; ++i )
    *(_DWORD *)(*((_DWORD *)this + 7) + 4 * i) = 3;
  *((_BYTE *)this + 20) = 1;
  return v2;
}
