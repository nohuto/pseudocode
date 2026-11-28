/*
 * XREFs of sub_180040714 @ 0x180040714
 * Callers:
 *     DllMain @ 0x180125B78 (DllMain.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180040960 @ 0x180040960 (sub_180040960.c)
 *     sub_180041A50 @ 0x180041A50 (sub_180041A50.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180053E98 @ 0x180053E98 (sub_180053E98.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18006B5D8 @ 0x18006B5D8 (sub_18006B5D8.c)
 *     sub_1800759A4 @ 0x1800759A4 (sub_1800759A4.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180272E1C @ 0x180272E1C (sub_180272E1C.c)
 *     sub_180278868 @ 0x180278868 (sub_180278868.c)
 *     sub_18028FA08 @ 0x18028FA08 (sub_18028FA08.c)
 *     sub_180290050 @ 0x180290050 (sub_180290050.c)
 *     sub_1803E2260 @ 0x1803E2260 (sub_1803E2260.c)
 *     sub_1804E0150 @ 0x1804E0150 (sub_1804E0150.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180040714(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // rcx
  __int64 v5; // rdx
  LPVOID v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rdx
  void *v11; // rcx
  _QWORD *v12; // rbx
  LPCRITICAL_SECTION v13; // rbx
  __int64 v14; // rdx
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  PRTL_CRITICAL_SECTION_DEBUG v20; // rcx
  _QWORD v21[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v22[2]; // [rsp+30h] [rbp-28h] BYREF

  v2 = dword_180701BC0;
  if ( qword_180702660 )
  {
    sub_180053E98(qword_180702660, a2, 0LL, 0LL);
    if ( qword_180702660 )
      sub_18011498C(qword_180702660);
    qword_180702660 = 0LL;
  }
  if ( pSid2 )
  {
    LocalFree(pSid2);
    pSid2 = 0LL;
  }
  if ( !v2 )
  {
    if ( qword_180701BA8 )
    {
      sub_180054C10(qword_180701BA8);
      qword_180701BA8 = 0LL;
    }
    v4 = _InterlockedExchange64(&qword_180703B08, 0LL);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    if ( qword_180701BB0 )
    {
      sub_180272E1C(qword_180701BB0);
      qword_180701BB0 = 0LL;
    }
    SHUnregisterClassesW(hInstance, off_1805B3670, 43LL);
    if ( !dword_180701BC0 )
    {
      v6 = qword_180702440;
      if ( qword_180702440 )
      {
        sub_18028FA08();
        sub_180290050(qword_180702440);
        qword_180702440 = 0LL;
      }
      v7 = 0LL;
      v8 = 0LL;
      v9 = 6LL;
      do
      {
        if ( *(_QWORD *)(v7 + Global_WindowsStorage_Untyped_rgshil(v6, v5)) )
        {
          v16 = Global_WindowsStorage_Untyped_rgshil(v6, v5);
          sub_1800759A4(*(_QWORD *)(v7 + v16), 0LL);
          v19 = Global_WindowsStorage_Untyped_rgshil(v18, v17);
          sub_180034C40((__int64 *)(v8 + v19));
        }
        v8 += 8LL;
        v7 += 8LL;
        --v9;
      }
      while ( v9 );
    }
    LocalFree(hMem);
    hMem = 0LL;
    LocalFree(qword_1807027B8);
    qword_1807027B8 = 0LL;
    if ( !dword_180701BC0 && qword_180704CC0 )
    {
      sub_1800C5110(qword_180704CC0);
      qword_180704CC0 = 0LL;
    }
    v11 = qword_180703B40;
    qword_180703B40 = 0LL;
    if ( v11 )
      sub_1803E2260(v11);
    v12 = qword_180702680;
    if ( qword_180702680 )
    {
      if ( *(_QWORD *)qword_180702680 )
      {
        sub_180049370(*(LPVOID *)qword_180702680);
        *v12 = 0LL;
        v12 = qword_180702680;
      }
      if ( v12 )
        sub_180278868(v12);
      qword_180702680 = 0LL;
    }
    if ( !dword_180701BC0 && *(_QWORD *)&qword_180701B68 )
    {
      v21[0] = sub_180230EA0;
      v21[1] = 0LL;
      sub_180053E98(*(_QWORD *)&qword_180701B68, v10, sub_18006AA10, v21);
      if ( *(_QWORD *)&qword_180701B68 )
        sub_180041A50(*(_QWORD *)&qword_180701B68);
      *(_QWORD *)&qword_180701B68 = 0LL;
    }
    v13 = lpCriticalSection;
    if ( lpCriticalSection )
    {
      DeleteCriticalSection(lpCriticalSection);
      DebugInfo = v13[1].DebugInfo;
      if ( DebugInfo )
      {
        v22[0] = unknown_libname_876;
        v22[1] = 0LL;
        sub_180053E98(DebugInfo, v14, sub_1802667F0, v22);
        v20 = v13[1].DebugInfo;
        if ( v20 )
          sub_180041A50(v20);
      }
      sub_18011498C(v13);
    }
    lpCriticalSection = 0LL;
    if ( qword_180702690 )
    {
      sub_18006B5D8(qword_180702690);
      qword_180702690 = 0LL;
    }
    if ( qword_180702710 )
    {
      sub_1804E0150(qword_180702710);
      qword_180702710 = 0LL;
    }
    if ( hLibModule )
    {
      FreeLibrary(hLibModule);
      hLibModule = 0LL;
    }
  }
  return sub_180040960();
}
