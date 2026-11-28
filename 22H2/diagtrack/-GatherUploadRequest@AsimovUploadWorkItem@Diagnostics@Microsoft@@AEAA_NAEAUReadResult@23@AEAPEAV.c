/*
 * XREFs of ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x18012C2D4
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180134A38 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x18012C39C (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     ?IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z @ 0x18012C780 (-IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GatherUploadRequest(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        struct Microsoft::Diagnostics::ReadResult *a2,
        struct Microsoft::Diagnostics::Tenant **a3,
        struct Microsoft::Diagnostics::NetworkCost *a4)
{
  _QWORD *v4; // rax
  bool v6; // cf
  __int64 v8; // rcx
  struct Microsoft::Diagnostics::ReadResult *v9; // rsi
  char v10; // bl
  struct Microsoft::Diagnostics::Tenant **v12; // [rsp+28h] [rbp-20h]
  _QWORD v13[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = (_QWORD *)((char *)this + 8);
  v6 = *((_QWORD *)this + 4) < 8uLL;
  v8 = *((_QWORD *)this + 3);
  v9 = a2;
  if ( !v6 )
    v4 = (_QWORD *)*v4;
  LOBYTE(a2) = *(_BYTE *)this;
  v13[1] = v8;
  v13[0] = v4;
  v12 = a3;
  LOBYTE(a3) = *((_BYTE *)this + 1);
  v10 = 0;
  if ( !(unsigned __int8)Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency(
                           (_DWORD)this,
                           (_DWORD)a2,
                           (_DWORD)a3,
                           (unsigned int)v13,
                           (__int64)v9,
                           (__int64)v12) )
    return 0;
  if ( *((_BYTE *)this + 129)
    || Microsoft::Diagnostics::AsimovUploadWorkItem::IsBufferAllowedOverCosted(
         this,
         *((_QWORD *)v9 + 15),
         *((_QWORD *)v9 + 12) - *((_QWORD *)v9 + 11))
    || *((_BYTE *)this + 1)
    || (unsigned __int16)(dword_180392E5E - 3) <= 1u )
  {
    v10 = 1;
  }
  *(_BYTE *)a4 = v10;
  return 1;
}
