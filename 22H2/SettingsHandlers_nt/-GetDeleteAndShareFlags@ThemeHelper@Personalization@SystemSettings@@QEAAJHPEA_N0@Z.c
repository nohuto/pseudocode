/*
 * XREFs of ?GetDeleteAndShareFlags@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEA_N0@Z @ 0x180135010
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180126E80 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetDeleteAndShareFlags(
        SystemSettings::Personalization::ThemeHelper *this,
        __int64 a2,
        bool *a3,
        bool *a4)
{
  int v6; // esi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rax
  int v11; // eax
  HANDLE FileW; // rax
  void *v13; // rbx
  DWORD LastError; // edi
  __int64 *v15; // rcx
  __int64 *v17; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  SystemSettings::Personalization::ThemeHelper *v19; // [rsp+80h] [rbp+30h] BYREF
  int v20; // [rsp+90h] [rbp+40h] BYREF
  BSTR bstrString; // [rsp+98h] [rbp+48h] BYREF

  v19 = this;
  v6 = a2;
  *a3 = 0;
  *a4 = 0;
  v17 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 **))(**((_QWORD **)&xmmword_18033F940 + 1) + 72LL))(
         *((_QWORD *)&xmmword_18033F940 + 1),
         a2,
         &v17);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 416LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_21;
  }
  v7 = (*(__int64 (__fastcall **)(__int64 *, SystemSettings::Personalization::ThemeHelper **))(*v17 + 376))(v17, &v19);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 417LL;
    goto LABEL_7;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)&xmmword_18033F940 + 1) + 88LL))(
         *((_QWORD *)&xmmword_18033F940 + 1),
         &v20);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 418LL;
    goto LABEL_7;
  }
  if ( v20 == v6 )
  {
    if ( !(_DWORD)v19 )
      *a4 = 1;
    goto LABEL_20;
  }
  if ( ((unsigned int)v19 & 0xFFFFFFFD) != 0 )
  {
LABEL_20:
    v8 = 0;
    goto LABEL_21;
  }
  bstrString = 0LL;
  v10 = *v17;
  bstrString = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64 *, __int64, BSTR *))(v10 + 280))(v17, 0xFFFFFFFFLL, &bstrString);
  v8 = v11;
  if ( v11 >= 0 )
  {
    FileW = CreateFileW(bstrString, 0x10000u, 7u, 0LL, 3u, 0x2000000u, 0LL);
    v13 = FileW;
    if ( FileW != (HANDLE)-1LL )
    {
      *a3 = 1;
      if ( FileW )
      {
        LastError = GetLastError();
        CloseHandle(v13);
        SetLastError(LastError);
      }
    }
    if ( bstrString )
      SysFreeString(bstrString);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1AA,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v11);
  if ( bstrString )
    SysFreeString(bstrString);
LABEL_21:
  v15 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v15 + 16))(v15);
  }
  return v8;
}
