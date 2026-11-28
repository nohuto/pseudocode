/*
 * XREFs of NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C00D0F08
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C00CF404 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C000AE44 (NtfsAcquireResourceExclusive.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     WPP_SF_qq @ 0x1C0043498 (WPP_SF_qq.c)
 */

void __fastcall NtfsWaitForDeallocatedClustersToDrainAfterPrepare(__int64 a1, __int64 a2, _BYTE *a3)
{
  struct _KEVENT *v6; // rbp
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  struct _ERESOURCE *v11; // rcx
  __int64 v12; // rcx
  struct _ERESOURCE *v13; // rcx

  if ( *(_QWORD *)(a2 + 48) )
  {
    v6 = (struct _KEVENT *)(a2 + 24);
    if ( !KeReadStateEvent((PRKEVENT)(a2 + 24)) )
    {
      v8 = *(_QWORD *)(a1 + 96);
      NtfsAcquireResourceExclusive(v7, *(_QWORD *)(v8 + 72), 1u);
      if ( KeReadStateEvent(v6) )
      {
        v12 = *(_QWORD *)(v8 + 72);
        if ( *(_WORD *)v12 == 1794 )
          v13 = (struct _ERESOURCE *)(*(_QWORD *)(v12 + 104) + 64LL);
        else
          v13 = *(struct _ERESOURCE **)(v12 + 8);
        ExReleaseResourceLite(v13);
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)(a2 + 48) + 56LL) |= 8u;
        v9 = *(_QWORD *)(v8 + 1584);
        if ( !v9 || v9 > *(_QWORD *)(a2 + 16) )
          *(_QWORD *)(v8 + 1584) = *(_QWORD *)(a2 + 16);
        v10 = *(_QWORD *)(v8 + 72);
        if ( *(_WORD *)v10 == 1794 )
          v11 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 104) + 64LL);
        else
          v11 = *(struct _ERESOURCE **)(v10 + 8);
        ExReleaseResourceLite(v11);
        if ( *a3 )
        {
          NtfsReleaseVcb(a1, v8);
          *a3 = 0;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x2Eu,
            (__int64)&WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids,
            *(_QWORD *)(a1 + 96),
            *(_QWORD *)(a2 + 48));
        }
        KeWaitForSingleObject(v6, Executive, 0, 0, 0LL);
      }
    }
  }
}
