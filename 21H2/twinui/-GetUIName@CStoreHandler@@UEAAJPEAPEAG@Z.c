/*
 * XREFs of ?GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z @ 0x180260CC0
 * Callers:
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x18000AD8C (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180013C30 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CStoreHandler::GetUIName(CStoreHandler *this, unsigned __int16 **a2, unsigned __int16 a3)
{
  _WORD *v3; // r9
  void *v5; // [rsp+20h] [rbp-18h]

  v3 = (_WORD *)*((_QWORD *)this + 3);
  if ( v3 && *v3 )
    return SHFormatResMessageArgAlloc((__int64)&_ImageBase, 3107LL, (__int64)a2);
  else
    return TResourceStringAllocCopyEx<unsigned short *>(
             (HMODULE)&_ImageBase,
             3119LL,
             a3,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v5,
             (char *)a2);
}
