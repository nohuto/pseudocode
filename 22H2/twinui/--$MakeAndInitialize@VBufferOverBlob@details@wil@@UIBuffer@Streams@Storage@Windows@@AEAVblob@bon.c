/*
 * XREFs of ??$MakeAndInitialize@VBufferOverBlob@details@wil@@UIBuffer@Streams@Storage@Windows@@AEAVblob@bond@@@Details@WRL@Microsoft@@YAJPEAPEAUIBuffer@Streams@Storage@Windows@@AEAVblob@bond@@@Z @ 0x1800D3A54
 * Callers:
 *     ?output_buffer_to_buffer@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x1800E0400 (-output_buffer_to_buffer@cloud_store@wil@@CA-AV-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uer.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0BufferOverBlob@details@wil@@QEAA@XZ @ 0x1800DB8F0 (--0BufferOverBlob@details@wil@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800DBADC (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     ?QueryInterface@BufferOverBlob@details@wil@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DE1B0 (-QueryInterface@BufferOverBlob@details@wil@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBuffer@Streams@Storage@Windows@@UIBufferByteAccess@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DE250 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBuffer@Streams@S.c)
 *     ??1?$shared_ptr@$$CBD@boost@@QEAA@XZ @ 0x18027267C (--1-$shared_ptr@$$CBD@boost@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<wil::details::BufferOverBlob,Windows::Storage::Streams::IBuffer,bond::blob &>(
        void **a1,
        __int64 *a2)
{
  wil::details::BufferOverBlob *v4; // rax
  unsigned int Interface; // edi
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  _QWORD v12[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::BufferOverBlob *v13; // [rsp+60h] [rbp+8h] BYREF
  wil::details::BufferOverBlob *v14; // [rsp+70h] [rbp+18h]
  wil::details::BufferOverBlob *v15; // [rsp+78h] [rbp+20h]

  *a1 = 0LL;
  v4 = (wil::details::BufferOverBlob *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v4;
  v14 = v4;
  if ( v4 )
  {
    v15 = v4;
    v6 = wil::details::BufferOverBlob::BufferOverBlob(v4);
    v7 = v6;
    v13 = 0LL;
    v8 = *a2;
    v9 = a2[1];
    if ( v9 )
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    v12[0] = *(_QWORD *)(v6 + 80);
    *(_QWORD *)(v6 + 80) = v8;
    v10 = *(_QWORD *)(v6 + 88);
    *(_QWORD *)(v7 + 88) = v9;
    v12[1] = v10;
    boost::shared_ptr<char const>::~shared_ptr<char const>(v12);
    *(_QWORD *)(v7 + 96) = a2[2];
    *(_DWORD *)(v7 + 104) = *((_DWORD *)a2 + 6);
    Interface = wil::details::BufferOverBlob::QueryInterface(
                  (wil::details::BufferOverBlob *)v7,
                  &GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
                  a1);
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::Release(v7);
  }
  else
  {
    Interface = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v13);
  return Interface;
}
