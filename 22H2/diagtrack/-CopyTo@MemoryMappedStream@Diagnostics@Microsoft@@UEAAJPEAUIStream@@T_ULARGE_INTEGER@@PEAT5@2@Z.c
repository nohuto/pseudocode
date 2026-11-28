/*
 * XREFs of ?CopyTo@MemoryMappedStream@Diagnostics@Microsoft@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT5@2@Z @ 0x1801D7170
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MemoryMappedStream::CopyTo(
        Microsoft::Diagnostics::MemoryMappedStream *this,
        struct IStream *a2,
        union _ULARGE_INTEGER a3,
        union _ULARGE_INTEGER *a4,
        union _ULARGE_INTEGER *a5)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a4 )
    a4->QuadPart = 0LL;
  if ( a5 )
    a5->QuadPart = 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x186,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\MemoryMappedStream.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
