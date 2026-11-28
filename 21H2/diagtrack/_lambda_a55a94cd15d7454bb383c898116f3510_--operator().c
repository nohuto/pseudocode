/*
 * XREFs of _lambda_a55a94cd15d7454bb383c898116f3510_::operator() @ 0x1802A2674
 * Callers:
 *     ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1802A2D48 (-EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$u.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18005C2C4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071A2C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18009DAFC (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180107D6C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_a55a94cd15d7454bb383c898116f3510_::operator()(int **a1)
{
  unsigned __int64 *v2; // rax
  _WORD *v3; // rax
  __int64 v4; // r8
  unsigned __int64 *v5; // rax
  _WORD *v6; // rax
  __int64 v7; // r8
  void *v8; // rax
  unsigned __int64 *v9; // rax
  char **v10; // rax
  __int128 v11; // [rsp+20h] [rbp-60h] BYREF
  __m128i v12; // [rsp+30h] [rbp-50h] BYREF
  char *Src[6]; // [rsp+40h] [rbp-40h] BYREF

  if ( **a1 < 0 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    LOBYTE(v11) = 1;
    *(_DWORD *)((char *)&v11 + 2) = 0x10000;
    WORD3(v11) = 32;
    *((_QWORD *)&v11 + 1) = 0LL;
    v2 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"Query value failed: 0x");
    v12 = (__m128i)(unsigned __int64)v11;
    v3 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v2, (__int64)&v12);
    Microsoft::Diagnostics::WideStringStream::operator<<(v3, (unsigned int)**a1, v4);
    LOBYTE(v11) = 1;
    *(_DWORD *)((char *)&v11 + 2) = 0x10000;
    WORD3(v11) = 32;
    *((_QWORD *)&v11 + 1) = 0LL;
    v12.m128i_i8[0] = 1;
    *(__int32 *)((char *)v12.m128i_i32 + 2) = 0;
    v12.m128i_i16[3] = 32;
    v12.m128i_i64[1] = 0LL;
    v5 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)a1[1] + 19, L"Query value failed: 0x");
    v6 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v5, (__int64)&v11);
    v8 = Microsoft::Diagnostics::WideStringStream::operator<<(v6, (unsigned int)**a1, v7);
    v9 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v8, (__int64)&v12);
    Microsoft::Diagnostics::WideStringStream::operator<<(v9, L"\r\n");
    v10 = Src;
    if ( Src[3] >= (char *)8 )
      v10 = (char **)Src[0];
    v12.m128i_i64[0] = (__int64)v10;
    v12.m128i_i64[1] = (__int64)Src[2];
    *(_QWORD *)&v11 = L"error";
    *((_QWORD *)&v11 + 1) = 5LL;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText((__int64)a1[2], &v11, &v12);
    std::wstring::_Tidy_deallocate(Src);
  }
}
