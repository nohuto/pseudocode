/*
 * XREFs of ?_GetCurrentSizeAndVersion@CObservableItemCollection@@AAEJPAI0@Z @ 0x69BCCB27
 * Callers:
 *     ?_GetSnapshotSize@CObservableItemCollection@@AAEJPAI@Z @ 0x69BCD484 (-_GetSnapshotSize@CObservableItemCollection@@AAEJPAI@Z.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ @ 0x69BCD846 (-_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_qd@24 @ 0x69BCED2A (_WPP_SF_qd@24.c)
 *     _WPP_SF_qdd@28 @ 0x69BCED74 (_WPP_SF_qdd@28.c)
 */

int __thiscall CObservableItemCollection::_GetCurrentSizeAndVersion(
        CObservableItemCollection *this,
        unsigned int *a2,
        unsigned int *a3)
{
  int v4; // ecx
  int v5; // esi
  int v6; // edx
  _QWORD *v7; // eax
  int v9; // [esp+10h] [ebp-8h] BYREF

  v4 = (int)a3;
  v5 = 0;
  *a2 = 0;
  *a3 = 0;
  v6 = *((_DWORD *)this + 23);
  if ( !v6 )
    goto LABEL_9;
  v5 = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, unsigned int *, int *, unsigned int *))(*(_DWORD *)v6 + 16))(
         *(_DWORD *)(*(_DWORD *)v6 + 16),
         v6,
         0,
         0,
         a2,
         &v9,
         a3);
  v4 = -2147483638;
  if ( v5 != -2147483638 && (v9 == 1 || *a2 && (*((_BYTE *)this + 160) & 1) == 0) )
    goto LABEL_9;
  v5 = -2147483638;
  *a2 = 0;
  *a3 = 0;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
    return v5;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 25, v6, (int)this, 10);
LABEL_9:
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (_QWORD *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x40) != 0 )
    WPP_SF_qdd(v7[2], v4, v6, (int)this, *a2, v5);
  return v5;
}
