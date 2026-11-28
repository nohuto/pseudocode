/*
 * XREFs of _lambda_aa8639adf3c660923fb3a4c6ce395122_::operator() @ 0x18009C46C
 * Callers:
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18009BBFC (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18005C4B4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E2B0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071C1C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009CE58 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18009DCEC (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009DD70 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18010806C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_aa8639adf3c660923fb3a4c6ce395122_::operator()(unsigned int **a1)
{
  int v2; // edx
  unsigned __int64 *v3; // rax
  _WORD *v4; // rax
  __int64 v5; // r8
  unsigned __int64 *v6; // rax
  _WORD *v7; // rax
  __int64 v8; // r8
  void *v9; // rax
  unsigned __int64 *v10; // rax
  char **v11; // rax
  __int128 v12; // [rsp+20h] [rbp-29h] BYREF
  __int128 v13; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v14[16]; // [rsp+40h] [rbp-9h] BYREF
  char *Src[6]; // [rsp+50h] [rbp+7h] BYREF

  v2 = **a1;
  if ( (int)(v2 + 0x80000000) >= 0 && v2 != -2147024637 )
  {
    *(_QWORD *)&v12 = L"value";
    *((_QWORD *)&v12 + 1) = 5LL;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a1[1], v14, &v12);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    LOBYTE(v13) = 1;
    *(_DWORD *)((char *)&v13 + 2) = 0x10000;
    WORD3(v13) = 32;
    *((_QWORD *)&v13 + 1) = 0LL;
    v3 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"Query value failed: 0x");
    v12 = v13;
    v4 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v3, &v12);
    Microsoft::Diagnostics::WideStringStream::operator<<(v4, **a1, v5);
    LOBYTE(v13) = 1;
    *(_DWORD *)((char *)&v13 + 2) = 0x10000;
    WORD3(v13) = 32;
    *((_QWORD *)&v13 + 1) = 0LL;
    LOBYTE(v12) = 1;
    *(_DWORD *)((char *)&v12 + 2) = 0;
    WORD3(v12) = 32;
    *((_QWORD *)&v12 + 1) = 0LL;
    v6 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)a1[2] + 19, L"Query value failed: 0x");
    v7 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v6, &v13);
    v9 = Microsoft::Diagnostics::WideStringStream::operator<<(v7, **a1, v8);
    v10 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v9, &v12);
    Microsoft::Diagnostics::WideStringStream::operator<<(v10, L"\r\n");
    v11 = Src;
    if ( Src[3] >= (char *)8 )
      v11 = (char **)Src[0];
    *(_QWORD *)&v12 = v11;
    *((char **)&v12 + 1) = Src[2];
    *(_QWORD *)&v13 = L"error";
    *((_QWORD *)&v13 + 1) = 5LL;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a1[1], &v13, &v12);
    std::wstring::_Tidy_deallocate(Src);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v14);
  }
}
