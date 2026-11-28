/*
 * XREFs of ?IKA_CreateItemKeyDSA@@YGJPAUIItemKeyArray@@PAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x69C28BA3
 * Callers:
 *     ?Initialize@CFilterTask@@QAEJPBUFILTER_TASK_INIT_DATA@@@Z @ 0x69C28E90 (-Initialize@CFilterTask@@QAEJPBUFILTER_TASK_INIT_DATA@@@Z.c)
 *     ?Initialize@CSortTask@@QAEJPBUSORT_TASK_INIT_DATA@@@Z @ 0x69C28F1A (-Initialize@CSortTask@@QAEJPBUSORT_TASK_INIT_DATA@@@Z.c)
 *     ?_MergeEnum@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStoreOwner@@PAV?$CDSA@UtagITEMKEY@@@@PAUIItemStore@@@Z @ 0x69C2BA59 (-_MergeEnum@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStoreOwner@@PAV-$CDSA@UtagITEMKEY@@@@PAUII.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDSA_Base@UtagITEMKEY@@@@QAEHXZ @ 0x698EBE96 (-Destroy@-$CDSA_Base@UtagITEMKEY@@@@QAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QAEJPBUtagITEMKEY@@PAH@Z @ 0x69AC3095 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QAEJPBUtagITEMKEY@@PAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QAEHH@Z @ 0x69AC30E9 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QAEHH@Z.c)
 */

int __fastcall IKA_CreateItemKeyDSA(_DWORD **a1, HDSA *a2)
{
  _DWORD **v2; // edi
  HDSA *v3; // ebx
  int appended; // edi
  signed int v5; // ebx
  void *v9; // [esp+14h] [ebp-14h] BYREF
  unsigned int v10; // [esp+18h] [ebp-10h] BYREF
  _BYTE pitem[8]; // [esp+1Ch] [ebp-Ch] BYREF

  v2 = a1;
  v3 = a2;
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
         **a1,
         a1,
         &_GUID_72e8f77d_e8c2_446b_9d0d_5fb3d34c00bd,
         &v9) >= 0 )
  {
    appended = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v9 + 12))(
                 *(_DWORD *)(*(_DWORD *)v9 + 12),
                 v9,
                 &v10);
    if ( appended >= 0 )
      *v3 = (HDSA)v10;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    if ( appended >= 0 )
      return appended;
    v2 = a1;
  }
  appended = ((int (__thiscall *)(_DWORD, _DWORD **, unsigned int *))(*v2)[3])((*v2)[3], v2, &v10);
  if ( appended < 0 )
  {
LABEL_16:
    CDSA_Base<tagITEMKEY>::Destroy(v3);
    return appended;
  }
  if ( !CDSA_Base<tagITEMKEY>::Create(v3, v10) )
  {
    appended = -2147024882;
    goto LABEL_16;
  }
  appended = 0;
  v5 = 0;
  do
  {
    if ( v5 >= (int)v10 )
      break;
    appended = ((int (__thiscall *)(_DWORD, _DWORD **, signed int, _BYTE *))(*a1)[4])((*a1)[4], a1, v5, pitem);
    if ( appended >= 0 )
      appended = CDSA_Base<tagITEMKEY>::AppendItem(a2, pitem, 0);
    ++v5;
  }
  while ( appended >= 0 );
  if ( appended < 0 )
  {
    v3 = a2;
    goto LABEL_16;
  }
  return appended;
}
