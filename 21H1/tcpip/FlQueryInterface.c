/*
 * XREFs of FlQueryInterface @ 0x1C0089930
 * Callers:
 *     <none>
 * Callees:
 *     FlpQueryOid @ 0x1C0089998 (FlpQueryOid.c)
 *     WPP_SF_d @ 0x1C00F0108 (WPP_SF_d.c)
 *     FlpGetInterfaceActivity @ 0x1C01A0698 (FlpGetInterfaceActivity.c)
 *     FlpNdisQueryInterfaceApi @ 0x1C01A0BB4 (FlpNdisQueryInterfaceApi.c)
 */

__int64 __fastcall FlQueryInterface(__int64 *a1)
{
  __int64 v1; // rdi

  v1 = *a1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      23LL,
      &WPP_60315257403735db80590caf7b2d0442_Traceguids,
      *(unsigned int *)(v1 + 56));
  }
  if ( v1 != *(_QWORD *)(*(_QWORD *)(v1 + 40) + 192LL) )
    return 3221225659LL;
  if ( *((_DWORD *)a1 + 3) == 7 )
    return FlpQueryOid(a1);
  if ( *((_DWORD *)a1 + 3) != 14 )
  {
    if ( *((_DWORD *)a1 + 3) == 15 )
      return FlpGetInterfaceActivity(a1);
    return 3221225659LL;
  }
  return FlpNdisQueryInterfaceApi(a1);
}
