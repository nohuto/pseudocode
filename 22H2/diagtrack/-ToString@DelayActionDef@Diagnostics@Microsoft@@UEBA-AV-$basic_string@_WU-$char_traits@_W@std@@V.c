/*
 * XREFs of ?ToString@DelayActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180288E20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800222E4 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18005C358 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C610 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E2B0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071C1C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800A41B4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802067B0 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::DelayActionDef::ToString(__int64 *a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rcx
  unsigned __int64 *appended; // rax
  unsigned __int64 *v9; // rax
  unsigned __int64 *v10; // rax
  unsigned __int64 *v11; // rax
  unsigned __int64 *v12; // rax
  unsigned __int64 *v13; // rax
  unsigned __int64 *v14; // rax
  unsigned __int64 *v15; // rax
  unsigned __int64 *v16; // rax
  unsigned __int64 *v17; // rax
  __m128i v19; // [rsp+20h] [rbp-29h] BYREF
  char *Src[6]; // [rsp+30h] [rbp-19h] BYREF
  _OWORD v21[2]; // [rsp+60h] [rbp+17h] BYREF

  v19.m128i_i64[0] = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString((__int64)a1, v21);
  v7 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v19.m128i_i64[0] = (__int64)v4;
  v19.m128i_i64[1] = v7;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v19, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ");
  std::wstring::_Tidy_deallocate((char **)v21);
  Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"DelayAction: ");
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"delayMillis=");
  v10 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v9, a1[13]);
  Microsoft::Diagnostics::WideStringStream::operator<<(v10, L"; ");
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"windowRangeMillis=");
  v12 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v11, a1[14]);
  Microsoft::Diagnostics::WideStringStream::operator<<(v12, L"; ");
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"containsWindowsRange=");
  v14 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v13);
  Microsoft::Diagnostics::WideStringStream::operator<<(v14, L"; ");
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"toleranceMillis=");
  v16 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v15, a1[15]);
  Microsoft::Diagnostics::WideStringStream::operator<<(v16, L"; ");
  v17 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"containsTolerance=");
  Microsoft::Diagnostics::WideStringStream::operator<<(v17);
  Microsoft::Diagnostics::WideStringStream::str((__int64)Src, a2);
  std::wstring::_Tidy_deallocate(Src);
  return a2;
}
