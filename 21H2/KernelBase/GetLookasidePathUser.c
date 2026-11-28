/*
 * XREFs of GetLookasidePathUser @ 0x18012EF2C
 * Callers:
 *     DaxLookasideOpenImpl @ 0x18012EBB0 (DaxLookasideOpenImpl.c)
 * Callees:
 *     GetLookasidePathBytes @ 0x18012EEA0 (GetLookasidePathBytes.c)
 */

NTSTATUS __fastcall GetLookasidePathUser(
        __int64 a1,
        _WORD *a2,
        const UNICODE_STRING *a3,
        _WORD *a4,
        unsigned __int16 *a5,
        const UNICODE_STRING *a6,
        _UNICODE_STRING *a7)
{
  USHORT LookasidePathBytes; // ax
  __int64 v9; // rdx
  unsigned __int16 v10; // r9

  LookasidePathBytes = GetLookasidePathBytes(lookasideKey.Length, a3->Length, *a5, slash.Length + *a4 + *a2, a6->Length);
  return CreateLookasidePath(LookasidePathBytes, v9, a3, v10, a5, a6, a7);
}
