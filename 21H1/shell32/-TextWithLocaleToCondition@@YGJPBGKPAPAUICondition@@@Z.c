/*
 * XREFs of ?TextWithLocaleToCondition@@YGJPBGKPAPAUICondition@@@Z @ 0x69A6080E
 * Callers:
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698F4B48 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 *     _SHCreateFilterFromFullText@20 @ 0x69A665F0 (_SHCreateFilterFromFullText@20.c)
 *     _TextToFilterEx@16 @ 0x69CB5532 (_TextToFilterEx@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge TextWithLocaleToCondition@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct ICondition **a5)
{
  int v5; // ecx
  HRESULT v6; // edi
  LPVOID ppv; // [esp+10h] [ebp-18h] BYREF
  _BYTE v11[16]; // [esp+14h] [ebp-14h] BYREF

  *(_DWORD *)a3 = 0;
  if ( (byte_69D46943 & 0x10) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a2,
      (const EVENT_DESCRIPTOR *)ShellTraceId_StructuredQuery_ParseText_Start,
      a2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  v6 = CoCreateInstance(
         &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
         0,
         1u,
         &_GUID_b3ddac23_10ba_4407_98de_f5fef5db4629,
         &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int, GUID *, const unsigned __int16 *))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           a2,
           a1,
           &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           a3);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  if ( (byte_69D46943 & 0x10) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      (const EVENT_DESCRIPTOR *)ShellTraceId_StructuredQuery_ParseText_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  return v6;
}
