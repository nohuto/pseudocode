/*
 * XREFs of ?IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z @ 0x18005FFA4
 * Callers:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x18004ADF0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x18005FE30 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18005FEB4 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IResultShape_IsGrouped(struct IResultShape *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // rax
  __int64 v4; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v5[2]; // [rsp+38h] [rbp-30h] BYREF
  int v6; // [rsp+48h] [rbp-20h]

  v1 = 0;
  if ( a1 )
  {
    v4 = 0LL;
    if ( (*(int (__fastcall **)(struct IResultShape *, _QWORD *, GUID *, __int64 *))(*(_QWORD *)a1 + 56LL))(
           a1,
           v5,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           &v4) < 0 )
      goto LABEL_3;
    if ( v6 )
      goto LABEL_11;
    v3 = v5[0] - *(_QWORD *)&PKEY_Null.fmtid.Data1;
    if ( v5[0] == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
      v3 = v5[1] - *(_QWORD *)PKEY_Null.fmtid.Data4;
    if ( v3 )
LABEL_11:
      v1 = 1;
    else
LABEL_3:
      v1 = 0;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
