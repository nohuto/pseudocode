/*
 * XREFs of sub_18015084C @ 0x18015084C
 * Callers:
 *     sub_1800D1420 @ 0x1800D1420 (sub_1800D1420.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18004FAD4 @ 0x18004FAD4 (sub_18004FAD4.c)
 *     sub_180059270 @ 0x180059270 (sub_180059270.c)
 *     sub_1800855A8 @ 0x1800855A8 (sub_1800855A8.c)
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18014CC1C @ 0x18014CC1C (sub_18014CC1C.c)
 *     sub_18014FBB0 @ 0x18014FBB0 (sub_18014FBB0.c)
 *     sub_18014FC1C @ 0x18014FC1C (sub_18014FC1C.c)
 *     sub_18014FCD0 @ 0x18014FCD0 (sub_18014FCD0.c)
 *     sub_18014FD30 @ 0x18014FD30 (sub_18014FD30.c)
 *     sub_1801506C8 @ 0x1801506C8 (sub_1801506C8.c)
 *     sub_180150F68 @ 0x180150F68 (sub_180150F68.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 *     sub_180256E60 @ 0x180256E60 (sub_180256E60.c)
 *     sub_1802BE0F0 @ 0x1802BE0F0 (sub_1802BE0F0.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_18015084C(HWND a1)
{
  int v1; // esi
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rbx
  int v5; // eax
  int v6; // edx
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v8)(_QWORD, void *, __int64 *); // rdi
  __int64 v9; // rdx
  char v10; // al
  const wchar_t *v11; // r9
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, PVOID); // rdi
  HSTRING_HEADER *v14; // rax
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, _QWORD, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v21; // rax
  int v22; // eax
  int v23; // r9d
  int v24; // edx
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, _QWORD, _BYTE *); // rdi
  _QWORD *v27; // rax
  _QWORD *v28; // rcx
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, _QWORD, _BYTE *); // rdi
  _QWORD *v31; // rax
  _QWORD *v32; // rcx
  _QWORD *v34; // [rsp+50h] [rbp-3878h] BYREF
  HSTRING_HEADER string; // [rsp+58h] [rbp-3870h] BYREF
  __int64 v36; // [rsp+70h] [rbp-3858h]
  __int64 (__fastcall ***v37)(_QWORD, void *, __int64 *); // [rsp+78h] [rbp-3850h] BYREF
  __int64 v38; // [rsp+80h] [rbp-3848h] BYREF
  __int64 v39; // [rsp+88h] [rbp-3840h] BYREF
  __int64 v40; // [rsp+90h] [rbp-3838h] BYREF
  __int64 v41; // [rsp+98h] [rbp-3830h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-3828h] BYREF
  _BYTE v43[8]; // [rsp+A8h] [rbp-3820h] BYREF
  WCHAR pszOutBuf[1024]; // [rsp+B0h] [rbp-3818h] BYREF
  WCHAR v45[1024]; // [rsp+8B0h] [rbp-3018h] BYREF
  WCHAR v46[1024]; // [rsp+10B0h] [rbp-2818h] BYREF
  WCHAR v47[1024]; // [rsp+18B0h] [rbp-2018h] BYREF
  WCHAR v48[1024]; // [rsp+20B0h] [rbp-1818h] BYREF
  WCHAR Buffer[1024]; // [rsp+28B0h] [rbp-1018h] BYREF
  WCHAR sourceString[1024]; // [rsp+30B0h] [rbp-818h] BYREF
  void *retaddr; // [rsp+38C8h] [rbp+0h]

  KillTimer(a1, 4uLL);
  sub_18008567C(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
    L"OnboardingComplete",
    1);
  v42 = 0LL;
  v36 = 0LL;
  v1 = 50;
  sub_180059270(&string, L"Windows.UI.Notifications.ToastNotificationManager", 0x32u, 0x31u);
  v2 = sub_1800855A8(v36, &v42);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800D1940((int)retaddr, 61, (int)"shell\\shell32\\unicpp\\desktopspotlighttoasthelper.cpp", v2);
    goto LABEL_47;
  }
  v37 = 0LL;
  v38 = 0LL;
  v4 = *(_QWORD *)sub_1802BE0F0((HSTRING *)&string, L"Windows.Data.Xml.Dom.XmlDocument");
  sub_18001757C((__int64 *)&v37);
  v5 = sub_18014FC1C(v4, &v37);
  v3 = v5;
  if ( v5 < 0 )
  {
    v6 = 65;
LABEL_5:
    sub_1800D1940((int)retaddr, v6, (int)"shell\\shell32\\unicpp\\desktopspotlighttoasthelper.cpp", v5);
LABEL_6:
    sub_18001757C(&v38);
    sub_18001757C((__int64 *)&v37);
    goto LABEL_47;
  }
  v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v37;
  v8 = **v37;
  sub_18001757C(&v38);
  v5 = v8(v7, &unk_180628A68, &v38);
  v3 = v5;
  if ( v5 < 0 )
  {
    v6 = 66;
    goto LABEL_5;
  }
  if ( !LoadStringW((HINSTANCE)&_ImageBase, 0xCA40u, Buffer, 1024) )
  {
    v9 = 69LL;
LABEL_11:
    v3 = sub_1801DF678(retaddr, v9, "shell\\shell32\\unicpp\\desktopspotlighttoasthelper.cpp");
    goto LABEL_6;
  }
  memset(pszOutBuf, 0, sizeof(pszOutBuf));
  v5 = SHLoadIndirectString(
         L"@{Windows?ms-resource://Windows.Systemtoast.DesktopSpotlight/Files/Images/DesktopSpotlightToastIcon.png}",
         pszOutBuf,
         0x400u,
         0LL);
  v3 = v5;
  if ( v5 < 0 )
  {
    v6 = 72;
    goto LABEL_5;
  }
  sub_1801506C8(dword_180704618, 0);
  if ( !LoadStringW((HINSTANCE)&_ImageBase, 0xCA41u, v48, 1024) )
  {
    v9 = 80LL;
    goto LABEL_11;
  }
  if ( !LoadStringW((HINSTANCE)&_ImageBase, 0xCA42u, v47, 1024) )
  {
    v9 = 83LL;
    goto LABEL_11;
  }
  if ( !LoadStringW((HINSTANCE)&_ImageBase, 0xCA43u, v46, 1024) )
  {
    v9 = 86LL;
    goto LABEL_11;
  }
  if ( !LoadStringW((HINSTANCE)&_ImageBase, 0xCA44u, v45, 1024) )
  {
    v9 = 89LL;
    goto LABEL_11;
  }
  v10 = sub_180150F68(&unk_180703D58);
  v11 = L"short";
  if ( v10 != 1 )
    v11 = L"long";
  v5 = sub_180093F10(
         (char *)sourceString,
         1024LL,
         (const char *)L"<toast launch='learn-more' duration='%ws'><visual><binding template='ToastGeneric'><image placeme"
                        "nt='appLogoOverride' src='file:///%ws' hint-crop='circle'/><text>%ws</text><text>%ws</text></bin"
                        "ding></visual><actions><action content='%ws' activationType='background' arguments='revert'/><ac"
                        "tion content='%ws' arguments='dismiss' activationType='background'/><action content='%ws' argume"
                        "nts='learn-more' placement='contextMenu'/></actions></toast>",
         v11,
         pszOutBuf,
         Buffer,
         v48,
         v47,
         v46,
         v45);
  v3 = v5;
  if ( v5 < 0 )
  {
    v6 = 93;
    goto LABEL_5;
  }
  v12 = v38;
  v13 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v38 + 48LL);
  v14 = sub_18014FBB0(&string, sourceString);
  v5 = v13(v12, v14[1].Reserved.Reserved1);
  v3 = v5;
  if ( v5 < 0 )
  {
    v6 = 95;
    goto LABEL_5;
  }
  v40 = 0LL;
  v36 = 0LL;
  sub_180059270(&string, L"Windows.UI.Notifications.ToastNotification", 0x2Bu, 0x2Au);
  v15 = sub_180256E60(v36, &v40);
  v3 = v15;
  if ( v15 < 0 )
  {
    sub_1800D1940((int)retaddr, 97, (int)"shell\\shell32\\unicpp\\desktopspotlighttoasthelper.cpp", v15);
LABEL_30:
    sub_18001757C(&v40);
    goto LABEL_6;
  }
  v39 = 0LL;
  v16 = v40;
  v17 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v40 + 48LL);
  sub_18001757C(&v39);
  v18 = v17(v16, v37, &v39);
  v3 = v18;
  if ( v18 < 0 )
  {
    sub_1800D1940((int)retaddr, 99, (int)"shell\\shell32\\unicpp\\desktopspotlighttoasthelper.cpp", v18);
LABEL_33:
    sub_18001757C(&v39);
    goto LABEL_30;
  }
  v41 = 0LL;
  v19 = v42;
  v20 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v42 + 56LL);
  sub_18001757C(&v41);
  v21 = sub_18004FAD4(&string, (const WCHAR **)off_1805D3020);
  v22 = v20(v19, v21[1].Reserved.Reserved1, &v41);
  v3 = v22;
  if ( v22 < 0 )
  {
    v23 = v22;
    v24 = 101;
LABEL_36:
    sub_1800D1940((int)retaddr, v24, (int)"shell\\shell32\\unicpp\\desktopspotlighttoasthelper.cpp", v23);
    sub_18001757C(&v41);
    goto LABEL_33;
  }
  v25 = v39;
  v26 = *(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v39 + 72LL);
  v27 = sub_18014FCD0(&v34);
  v3 = v26(v25, *v27, v43);
  v28 = v34;
  if ( v34 )
  {
    v34 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v28 + 16LL))(v28, *v28);
  }
  if ( v3 < 0 )
  {
    v23 = v3;
    v24 = 139;
    goto LABEL_36;
  }
  v29 = v39;
  v30 = *(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v39 + 104LL);
  v31 = sub_18014FD30(&v34);
  v3 = v30(v29, *v31, v43);
  v32 = v34;
  if ( v34 )
  {
    v34 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v32 + 16LL))(v32, *v32);
  }
  if ( v3 < 0 )
  {
    v23 = v3;
    v24 = 149;
    goto LABEL_36;
  }
  if ( sub_18014CC1C() )
  {
    try
    {
      v1 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v41 + 48LL))(v41, v39);
    }
    catch ( ... )
    {
      LODWORD(v34) = sub_180212BEC();
      v1 = (int)v34;
    }
  }
  sub_18001757C(&v41);
  sub_18001757C(&v39);
  sub_18001757C(&v40);
  sub_18001757C(&v38);
  sub_18001757C((__int64 *)&v37);
  v3 = v1;
LABEL_47:
  sub_18001757C(&v42);
  return (unsigned int)v3;
}
