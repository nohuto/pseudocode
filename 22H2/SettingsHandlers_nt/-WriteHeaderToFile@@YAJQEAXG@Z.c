/*
 * XREFs of ?WriteHeaderToFile@@YAJQEAXG@Z @ 0x1800ED2FC
 * Callers:
 *     ?DeleteSpellerFile@@YAJXZ @ 0x1800ED0B4 (-DeleteSpellerFile@@YAJXZ.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180013E68 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180013F40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x1800BBA5C (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?FailFastWithHR@@YAXJ_K0@Z @ 0x1800ECC44 (-FailFastWithHR@@YAXJ_K0@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WriteHeaderToFile(HANDLE hFile, __int64 a2)
{
  unsigned __int16 *v3; // rdi
  signed int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  DWORD v9; // r14d
  unsigned int v10; // esi
  unsigned __int16 *v11; // rax
  DWORD v12; // ecx
  const unsigned __int16 *v13; // r8
  __int64 v14; // r12
  int v15; // ebx
  signed int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // r9d
  signed int LastError; // eax
  DWORD NumberOfBytesWritten; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *v24[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v25; // [rsp+48h] [rbp-38h]
  unsigned __int64 v26; // [rsp+50h] [rbp-30h]
  wchar_t Buffer[12]; // [rsp+58h] [rbp-28h] BYREF
  ULONG_PTR retaddr; // [rsp+B8h] [rbp+38h]

  NumberOfBytesWritten = 0;
  v3 = 0LL;
  v25 = 0LL;
  v26 = 7LL;
  LOWORD(v24[0]) = 0;
  if ( !(_WORD)a2 )
  {
    v4 = -2147467259;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer((__int64)hFile, a2, (__int64)"WriteHeaderToFile", 299, 5);
    goto LABEL_34;
  }
  v5 = StringCchPrintfW(Buffer, 11LL, L"#LID %d", (unsigned __int16)a2);
  v4 = v5;
  if ( v5 < 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(v7, v6, (__int64)"WriteHeaderToFile", 300, v5);
    goto LABEL_34;
  }
  std::wstring::assign((char **)v24, Buffer, v8);
  v9 = 2 * v25 + 6;
  v10 = 2 * v25 + 8;
  v11 = (unsigned __int16 *)CoTaskMemAlloc(v10);
  v3 = v11;
  *v11 = -257;
  v12 = v9 >> 1;
  v13 = (const unsigned __int16 *)v24;
  if ( v26 >= 8 )
    v13 = v24[0];
  v14 = v12;
  v15 = StringCchPrintfW(v11 + 1, v12, v13);
  if ( v15 )
  {
    if ( v15 == -2147024882 )
      FailFastWithHR(-2147024882, retaddr, 0x140uLL);
    FailFastWithHR(v15, retaddr, 0x140uLL);
  }
  v16 = StringCchCatW(v3 + 1, v14, (char *)L"\r\n");
  v4 = v16;
  if ( v16 )
  {
    if ( v16 == -2147024882 )
      FailFastWithHR(-2147024882, retaddr, 0x141uLL);
    FailFastWithHR(v4, retaddr, 0x141uLL);
  }
  v19 = (unsigned int)(2 * v25 + 6);
  if ( v10 - (_DWORD)v19 != 2 )
  {
    v4 = -2147418113;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_34;
    v20 = 328;
    goto LABEL_33;
  }
  if ( *((_BYTE *)v3 + v19) || *((_BYTE *)v3 + v19 + 1) )
  {
    v4 = -2147418113;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_34;
    v20 = 329;
    goto LABEL_33;
  }
  if ( WriteFile(hFile, v3, v9, &NumberOfBytesWritten, 0LL) )
    goto LABEL_37;
  LastError = GetLastError();
  v4 = (unsigned __int16)LastError | 0x80070000;
  if ( LastError <= 0 )
    v4 = LastError;
  if ( v4 >= 0 )
  {
LABEL_37:
    if ( NumberOfBytesWritten == v9 )
      goto LABEL_34;
    v4 = -2147418113;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_34;
    v20 = 341;
LABEL_33:
    McTemplateU0sqq_EventWriteTransfer(v18, v17, (__int64)"WriteHeaderToFile", v20, 255);
    goto LABEL_34;
  }
  if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    McTemplateU0sqq_EventWriteTransfer(v18, v17, (__int64)"WriteHeaderToFile", 338, v4);
LABEL_34:
  CoTaskMemFree(v3);
  std::wstring::~wstring((char **)v24);
  return (unsigned int)v4;
}
