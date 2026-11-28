/*
 * XREFs of BasepBaseCopyStreamStartActivity @ 0x1800E07B4
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x1800561E8 (BasepCopyEncryptionIfNeeded.c)
 *     BaseCopyStream @ 0x180058C5C (BaseCopyStream.c)
 *     BasepGetEdpFileCopyAction @ 0x1800E1644 (BasepGetEdpFileCopyAction.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18003E648 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

ULONG __fastcall BasepBaseCopyStreamStartActivity(GUID *a1)
{
  ULONG result; // eax
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( a1 && !a1[2].Data1 )
  {
    EventActivityIdControl(5u, a1);
    result = EventActivityIdControl(1u, a1 + 1);
    if ( (unsigned int)dword_1802B5188 > 5 && (qword_1802B5198 & 0x400000000000LL) != 0 )
    {
      result = 0;
      if ( (qword_1802B51A0 & 0x400000000000LL) == qword_1802B51A0 )
        result = tlgWriteTransfer_EventWriteTransfer(
                   (__int64)&dword_1802B5188,
                   (unsigned __int8 *)dword_18027D526,
                   a1 + 1,
                   a1,
                   2u,
                   (PEVENT_DATA_DESCRIPTOR)v3);
    }
    a1[2].Data1 = 1;
  }
  return result;
}
