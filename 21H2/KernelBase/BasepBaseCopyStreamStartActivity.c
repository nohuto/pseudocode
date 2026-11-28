/*
 * XREFs of BasepBaseCopyStreamStartActivity @ 0x1800E0C74
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x1800561F8 (BasepCopyEncryptionIfNeeded.c)
 *     BaseCopyStream @ 0x180058C6C (BaseCopyStream.c)
 *     BasepGetEdpFileCopyAction @ 0x1800E1B04 (BasepGetEdpFileCopyAction.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18003E658 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

ULONG __fastcall BasepBaseCopyStreamStartActivity(GUID *a1)
{
  ULONG result; // eax
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( a1 && !a1[2].Data1 )
  {
    EventActivityIdControl(5u, a1);
    result = EventActivityIdControl(1u, a1 + 1);
    if ( (unsigned int)dword_1802B6188 > 5 && (qword_1802B6198 & 0x400000000000LL) != 0 )
    {
      result = 0;
      if ( (qword_1802B61A0 & 0x400000000000LL) == qword_1802B61A0 )
        result = tlgWriteTransfer_EventWriteTransfer(
                   (__int64)&dword_1802B6188,
                   (unsigned __int8 *)dword_18027ECE6,
                   a1 + 1,
                   a1,
                   2u,
                   (PEVENT_DATA_DESCRIPTOR)v3);
    }
    a1[2].Data1 = 1;
  }
  return result;
}
