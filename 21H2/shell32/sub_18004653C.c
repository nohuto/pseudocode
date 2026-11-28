/*
 * XREFs of sub_18004653C @ 0x18004653C
 * Callers:
 *     DllMain @ 0x180125B78 (DllMain.c)
 * Callees:
 *     sub_1800466F4 @ 0x1800466F4 (sub_1800466F4.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18004653C(HINSTANCE a1)
{
  _RTL_CRITICAL_SECTION *v1; // rax
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx

  hInstance = a1;
  qword_180702640 = a1;
  dword_1807055E8 = 124;
  if ( !lpCriticalSection )
  {
    v1 = (_RTL_CRITICAL_SECTION *)sub_180114470(48LL, &unk_180704D38);
    v2 = v1;
    if ( v1 )
    {
      v1[1].DebugInfo = 0LL;
      InitializeCriticalSection(v1);
    }
    else
    {
      v2 = 0LL;
    }
    lpCriticalSection = v2;
  }
  stru_180703550.Ptr = 0LL;
  stru_1807034A0.Ptr = 0LL;
  stru_1807033E8.Ptr = 0LL;
  InitializeCriticalSection(&stru_1807019A0);
  GetACP();
  stru_180703618.Ptr = 0LL;
  hObject = 0LL;
  sub_1800466F4(v4, v3, &RegHandle, &RegHandle);
  EtwEventSetInformation(RegHandle, (EVENT_INFO_CLASS)2, &word_18061A2E0, 0x16u);
  stru_180702458.Ptr = 0LL;
  dword_180702460 = -1;
  dword_180700784 = TlsAlloc();
  dwTlsIndex = TlsAlloc();
  dword_1807007A0 = TlsAlloc();
  dword_180700790 = TlsAlloc();
  dword_180700770 = TlsAlloc();
  dword_180700774 = TlsAlloc();
  dword_18070076C = TlsAlloc();
  dword_180700768 = TlsAlloc();
  dword_180700764 = TlsAlloc();
  dword_180700760 = TlsAlloc();
  return 1LL;
}
