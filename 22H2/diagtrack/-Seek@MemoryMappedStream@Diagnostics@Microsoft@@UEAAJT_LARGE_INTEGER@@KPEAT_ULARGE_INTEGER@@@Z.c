/*
 * XREFs of ?Seek@MemoryMappedStream@Diagnostics@Microsoft@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x180136470
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MemoryMappedStream::Seek(
        union _LARGE_INTEGER *this,
        union _LARGE_INTEGER a2,
        int a3,
        union _ULARGE_INTEGER *a4)
{
  ULONGLONG QuadPart; // rax
  int v6; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a3 )
  {
    this[3] = a2;
    QuadPart = a2.QuadPart;
LABEL_3:
    if ( a4 )
      a4->QuadPart = QuadPart;
    return 0LL;
  }
  v6 = a3 - 1;
  if ( !v6 )
  {
    this[3].QuadPart += a2.QuadPart;
    QuadPart = this[3].QuadPart;
    goto LABEL_3;
  }
  if ( v6 == 1 )
  {
    QuadPart = this[2].QuadPart - a2.QuadPart;
    this[3].QuadPart = QuadPart;
    goto LABEL_3;
  }
  if ( a4 )
    a4->QuadPart = 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x14A,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\MemoryMappedStream.h",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
