/*
 * XREFs of ?QueryInterface@MemoryMappedStream@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D8A40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MemoryMappedStream::QueryInterface(
        Microsoft::Diagnostics::MemoryMappedStream *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1 )
    v3 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4;
  if ( !v3 )
    goto LABEL_11;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_0c733a30_2a1c_11ce_ade5_00aa0044773d.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_0c733a30_2a1c_11ce_ade5_00aa0044773d.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_0c733a30_2a1c_11ce_ade5_00aa0044773d.Data4;
  if ( !v4 )
    goto LABEL_11;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_0000000c_0000_0000_c000_000000000046.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_0000000c_0000_0000_c000_000000000046.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_0000000c_0000_0000_c000_000000000046.Data4;
  if ( v5 )
  {
    *a3 = 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\MemoryMappedStream.h",
      (const char *)0x80004002LL);
    return 2147500034LL;
  }
  else
  {
LABEL_11:
    *a3 = this;
    return 0LL;
  }
}
