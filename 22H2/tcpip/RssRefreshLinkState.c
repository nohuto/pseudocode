/*
 * XREFs of RssRefreshLinkState @ 0x1C02296A4
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C02295A0 (RssBindingWorkQueueRoutine.c)
 * Callees:
 *     RssUnlockBindingPortList @ 0x1C00904C0 (RssUnlockBindingPortList.c)
 *     RssLockBindingPortList @ 0x1C00904E4 (RssLockBindingPortList.c)
 *     RssGetControlHandleFromBinding @ 0x1C009A05C (RssGetControlHandleFromBinding.c)
 *     RssDereferenceAdapter @ 0x1C009A54C (RssDereferenceAdapter.c)
 *     RssReleaseControlHandle @ 0x1C009A5C4 (RssReleaseControlHandle.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_DDDDd @ 0x1C01AECE4 (WPP_SF_DDDDd.c)
 *     RssStartStaticAdapter @ 0x1C0256008 (RssStartStaticAdapter.c)
 *     RssUpdateAdapterLinkSpeed @ 0x1C0256068 (RssUpdateAdapterLinkSpeed.c)
 */

void __fastcall RssRefreshLinkState(__int64 a1, _BYTE *a2)
{
  __int64 v4; // r14
  unsigned int v5; // esi
  __int64 v6; // rcx
  unsigned int v7; // r12d
  __int64 v8; // rdi
  int v9; // r15d
  int v10; // [rsp+30h] [rbp-50h]
  int v11; // [rsp+38h] [rbp-48h]
  int v12; // [rsp+40h] [rbp-40h] BYREF
  int v13; // [rsp+44h] [rbp-3Ch] BYREF
  __int64 v14; // [rsp+48h] [rbp-38h] BYREF
  __int128 v15; // [rsp+50h] [rbp-30h] BYREF
  __int128 v16; // [rsp+60h] [rbp-20h]
  __int64 v17; // [rsp+70h] [rbp-10h]

  v14 = 0LL;
  v12 = 0;
  v17 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( RssGetControlHandleFromBinding(a1, &v14, &v12) )
  {
    RssLockBindingPortList(a1);
    v4 = *(_QWORD *)(a1 + 56);
LABEL_3:
    v5 = 0;
    v6 = v4;
    while ( v5 < *(_DWORD *)(a1 + 48) )
    {
      v13 = 40;
      v7 = *(_DWORD *)(v6 + 16LL * v5);
      v8 = *(_QWORD *)(v6 + 16LL * v5 + 8);
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 136));
      RssUnlockBindingPortList(a1);
      v17 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int128 *, int *, int, int))(RssControl + 8))(
             v14,
             v7,
             7LL,
             66055LL,
             &v15,
             &v13,
             v10,
             v11);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
      {
        v11 = v9;
        v10 = DWORD1(v15);
        WPP_SF_DDDDd(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      if ( v9 >= 0 )
      {
        if ( (unsigned __int8)RssUpdateAdapterLinkSpeed(v8, &v15) && ((*(_DWORD *)(v8 + 152) - 2) & 0xFFFFFFFD) != 0 )
          *a2 = 1;
        if ( ((*(_DWORD *)(v8 + 152) - 2) & 0xFFFFFFFD) == 0 && DWORD1(v15) == 1 )
          RssStartStaticAdapter(v8);
      }
      RssDereferenceAdapter((volatile signed __int32 *)v8);
      RssLockBindingPortList(a1);
      v6 = *(_QWORD *)(a1 + 56);
      if ( v4 != v6 )
      {
        v4 = *(_QWORD *)(a1 + 56);
        goto LABEL_3;
      }
      ++v5;
    }
    RssUnlockBindingPortList(a1);
    RssReleaseControlHandle(a1, v12);
  }
}
