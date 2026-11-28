/*
 * XREFs of sub_18003D9D8 @ 0x18003D9D8
 * Callers:
 *     sub_18003D430 @ 0x18003D430 (sub_18003D430.c)
 *     sub_180136840 @ 0x180136840 (sub_180136840.c)
 *     sub_180494380 @ 0x180494380 (sub_180494380.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_1800299F0 @ 0x1800299F0 (sub_1800299F0.c)
 *     sub_18002E3B8 @ 0x18002E3B8 (sub_18002E3B8.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     SHCreateItemInKnownFolder @ 0x18008F230 (SHCreateItemInKnownFolder.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180122410 @ 0x180122410 (sub_180122410.c)
 *     unknown_libname_672 @ 0x180122F34 (unknown_libname_672.c)
 *     sub_180135C60 @ 0x180135C60 (sub_180135C60.c)
 *     sub_180135ECC @ 0x180135ECC (sub_180135ECC.c)
 *     sub_180135EE0 @ 0x180135EE0 (sub_180135EE0.c)
 *     sub_180135F70 @ 0x180135F70 (sub_180135F70.c)
 *     sub_180136104 @ 0x180136104 (sub_180136104.c)
 *     sub_180136544 @ 0x180136544 (sub_180136544.c)
 *     sub_180136784 @ 0x180136784 (sub_180136784.c)
 *     sub_180136B4C @ 0x180136B4C (sub_180136B4C.c)
 *     sub_1801372D8 @ 0x1801372D8 (sub_1801372D8.c)
 *     sub_180137DD0 @ 0x180137DD0 (sub_180137DD0.c)
 *     sub_180137E0C @ 0x180137E0C (sub_180137E0C.c)
 *     sub_18013852C @ 0x18013852C (sub_18013852C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DD1EC @ 0x1801DD1EC (sub_1801DD1EC.c)
 *     sub_1801E5574 @ 0x1801E5574 (sub_1801E5574.c)
 *     sub_1802058E4 @ 0x1802058E4 (sub_1802058E4.c)
 *     sub_180220B24 @ 0x180220B24 (sub_180220B24.c)
 *     unknown_libname_758 @ 0x1802321D0 (unknown_libname_758.c)
 *     sub_180493FAC @ 0x180493FAC (sub_180493FAC.c)
 *     sub_180494030 @ 0x180494030 (sub_180494030.c)
 *     sub_1804962AC @ 0x1804962AC (sub_1804962AC.c)
 *     sub_180499CF0 @ 0x180499CF0 (sub_180499CF0.c)
 *     sub_18049A538 @ 0x18049A538 (sub_18049A538.c)
 *     sub_180578D58 @ 0x180578D58 (sub_180578D58.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall sub_18003D9D8(unsigned int a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *v5; // r14
  HRESULT v8; // eax
  unsigned int v9; // ebx
  __int64 result; // rax
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  LPVOID v14; // rbx
  __int64 (__fastcall *v15)(LPVOID, _QWORD, __int64 *); // rdi
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rax
  int v21; // eax
  HSTRING v22; // rdi
  const WCHAR *v23; // rdi
  HRESULT v24; // eax
  void *v25; // rcx
  __int64 v26; // rdx
  void **v27; // rax
  void **v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  int (__fastcall *v31)(__int64, HSTRING *); // r14
  const WCHAR *v32; // rdi
  __int64 v33; // rax
  __int64 v34; // rax
  void **v35; // rax
  HRESULT v36; // eax
  int (__fastcall *v37)(__int64, HSTRING *); // r14
  HSTRING v38; // rdi
  const WCHAR *StringRawBuffer; // rdi
  __int64 v40; // rax
  __int64 v41; // rax
  void **v42; // rax
  HRESULT v43; // eax
  __int64 v44; // r9
  __int64 v45; // rdx
  int v46; // eax
  LPITEMIDLIST *v47; // rdx
  __int64 v48; // [rsp+30h] [rbp-428h] BYREF
  _BYTE v49[4]; // [rsp+38h] [rbp-420h] BYREF
  DWORD LastError; // [rsp+3Ch] [rbp-41Ch]
  _BYTE v51[4]; // [rsp+40h] [rbp-418h] BYREF
  DWORD v52; // [rsp+44h] [rbp-414h]
  _DWORD *v53; // [rsp+48h] [rbp-410h]
  _BYTE v54[32]; // [rsp+50h] [rbp-408h] BYREF
  LPITEMIDLIST ppidl; // [rsp+70h] [rbp-3E8h] BYREF
  int v56; // [rsp+78h] [rbp-3E0h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp-3D8h] BYREF
  HSTRING string; // [rsp+88h] [rbp-3D0h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp-3C8h] BYREF
  int v60; // [rsp+98h] [rbp-3C0h] BYREF
  int v61; // [rsp+9Ch] [rbp-3BCh]
  __int64 v62; // [rsp+A0h] [rbp-3B8h] BYREF
  HSTRING v63; // [rsp+A8h] [rbp-3B0h] BYREF
  int v64; // [rsp+B0h] [rbp-3A8h]
  IUnknown *v65; // [rsp+B8h] [rbp-3A0h] BYREF
  int v66; // [rsp+C0h] [rbp-398h] BYREF
  __int64 v67[2]; // [rsp+C8h] [rbp-390h] BYREF
  __int64 v68; // [rsp+D8h] [rbp-380h] BYREF
  unsigned int v69; // [rsp+E0h] [rbp-378h]
  HSTRING v70; // [rsp+E8h] [rbp-370h]
  int v71; // [rsp+F0h] [rbp-368h] BYREF
  __int64 v72[3]; // [rsp+F8h] [rbp-360h] BYREF
  _BYTE v73[240]; // [rsp+110h] [rbp-348h] BYREF
  WCHAR pszPath[264]; // [rsp+200h] [rbp-258h] BYREF
  void *retaddr; // [rsp+458h] [rbp+0h]

  v5 = a3;
  v53 = a3;
  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v61 = 0;
  v64 = 0;
  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  v8 = CoCreateInstance(&stru_180626CD8, 0LL, 1u, &stru_18062C3D8, &ppv);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800D1940(retaddr, 74LL, "shell\\shell32\\pinnedlist.cpp", (unsigned int)v8);
    sub_180122410(&ppv);
    return v9;
  }
  try
  {
    v11 = (*(__int64 (**)(void))(*(_QWORD *)ppv + 24LL))();
    v12 = v11;
    if ( v11 < 0 )
    {
      sub_1800D1940(retaddr, 76LL, "shell\\shell32\\pinnedlist.cpp", (unsigned int)v11);
      sub_180122410(&ppv);
      return v12;
    }
    v13 = v61;
    if ( !v61 )
      goto LABEL_22;
    v62 = 0LL;
    v14 = ppv;
    v15 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv + 32LL);
    sub_18001757C(&v62);
    v16 = v15(v14, a1, &v62);
    v17 = v16;
    if ( v16 < 0 )
    {
      sub_1800D1940(retaddr, 81LL, "shell\\shell32\\pinnedlist.cpp", (unsigned int)v16);
      sub_180122410(&v62);
      sub_180122410(&ppv);
      return v17;
    }
    sub_180136104(v73);
    v60 = 0;
    if ( (unsigned __int8)sub_180137DD0(&unk_180704470) && a1 == 3 )
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v62 + 24LL))(v62, &v60);
    sub_180493FAC(&v68, v62);
    sub_180494030(&v66, &v68, 0LL);
    sub_180494030(&v71, &v68, v69);
    while ( 1 )
    {
      if ( v66 == v71 && v67[1] == v72[1] )
      {
        sub_18001757C(v72);
        sub_18001757C(v67);
        sub_18001757C(&v68);
        if ( (unsigned __int8)sub_180137DD0(&unk_180704470) && a1 == 3 )
        {
          if ( v60 != a2[1] )
          {
            v56 = 4;
            sub_180135EE0(&v56);
            sub_180136784(v73);
            sub_180122410(&v62);
            sub_180122410(&ppv);
            return 2147500037LL;
          }
          v18 = sub_18013852C(v73, v54);
          v48 = unknown_libname_672(v18);
          v56 = 1;
          sub_180135F70(&v56, &v60, &v48);
          unknown_libname_758(v54);
        }
        sub_180136784(v73);
        sub_180122410(&v62);
        v13 = v61;
        v5 = v53;
LABEL_22:
        *v5 = v13;
        if ( a4 )
          *a4 = v64;
        sub_180122410(&ppv);
        return 0LL;
      }
      v19 = v67[0];
      v48 = v67[0];
      if ( v67[0] )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v67[0] + 8LL))(v67[0]);
      punk = 0LL;
      string = 0LL;
      v63 = 0LL;
      v20 = *(_QWORD *)v19;
      string = 0LL;
      v21 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(v20 + 24))(v19, &string);
      v22 = string;
      if ( v21 >= 0 )
      {
        if ( string )
          break;
      }
      v31 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 56LL);
      if ( string )
      {
        v49[0] = 0;
        LastError = GetLastError();
        WindowsDeleteString(v22);
        sub_1801DD1EC(v49);
      }
      string = 0LL;
      if ( v31(v19, &string) < 0 || !string )
      {
        v37 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 32LL);
        v38 = v63;
        if ( v63 )
        {
          v51[0] = 0;
          v52 = GetLastError();
          WindowsDeleteString(v38);
          sub_1801DD1EC(v51);
        }
        v63 = 0LL;
        if ( v37(v19, &v63) >= 0 && v63 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(v63, 0LL);
          if ( (unsigned __int8)sub_180137DD0(&unk_180704470) )
          {
            v40 = std::basic_ostream<unsigned short>::tellp(v73, v54);
            if ( (unsigned __int8)sub_180135ECC(v40) )
              sub_180136544(v73);
            v41 = sub_180136B4C(StringRawBuffer);
            sub_180135C60(v73, v41);
          }
          if ( StringRawBuffer )
          {
            if ( (unsigned int)SHExpandEnvironmentStringsW(StringRawBuffer, pszPath, 260LL) )
            {
              v42 = (void **)sub_1802058E4(&punk);
              v43 = SHCreateItemFromParsingName(pszPath, 0LL, &riid, v42);
              if ( v43 < 0 )
                sub_180121B74(retaddr, 169LL, "shell\\shell32\\pinnedlist.cpp", (unsigned int)v43);
            }
            else
            {
              sub_180220B24(retaddr, 167LL, "shell\\shell32\\pinnedlist.cpp");
            }
          }
        }
        goto LABEL_73;
      }
      v32 = WindowsGetStringRawBuffer(string, 0LL);
      if ( (unsigned __int8)sub_180137DD0(&unk_180704470) )
      {
        v33 = std::basic_ostream<unsigned short>::tellp(v73, v54);
        if ( (unsigned __int8)sub_180135ECC(v33) )
          sub_180136544(v73);
        v34 = sub_180136B4C(v32);
        sub_180135C60(v73, v34);
      }
      v35 = (void **)sub_1802058E4(&punk);
      v36 = SHCreateItemInKnownFolder(&stru_180619860, 0x4000u, v32, &riid, v35);
      if ( v36 < 0 )
        sub_180121B74(retaddr, 144LL, "shell\\shell32\\pinnedlist.cpp", (unsigned int)v36);
      if ( punk )
      {
        v65 = 0LL;
        sub_180018090((__int64 *)&v65);
        if ( (int)sub_18002E3B8(punk, (void **)&v65) >= 0 )
        {
          sub_180018090((__int64 *)&punk);
          sub_18001C714((__int64 *)&v65);
          punk = v65;
        }
        sub_180018090((__int64 *)&v65);
        goto LABEL_73;
      }
LABEL_84:
      if ( v63 )
        WindowsDeleteString(v63);
      if ( string )
        WindowsDeleteString(string);
      sub_180018090((__int64 *)&punk);
      sub_18001757C(&v48);
      ++v66;
      sub_1804962AC(&v66);
    }
    v23 = WindowsGetStringRawBuffer(string, 0LL);
    v70 = 0LL;
    sub_180499CF0(&unk_1807044B0, 0LL);
    if ( v23 )
    {
      v24 = sub_180578D58(v23, 0LL, 0LL);
      v25 = retaddr;
      if ( v24 < 0 )
      {
        v26 = 105LL;
LABEL_39:
        sub_180121B74(v25, v26, "shell\\shell32\\pinnedlist.cpp", (unsigned int)v24);
        goto LABEL_40;
      }
      if ( sub_1800299F0()
        && (unsigned __int8)sub_180137E0C(&unk_1807044D0)
        && CompareStringOrdinal(v23, -1, L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge", -1, 1) == 2 )
      {
        sub_1801372D8();
        v27 = (void **)sub_1802058E4(&punk);
        v24 = SHCreateItemInKnownFolder(&kfid, 0x4000u, L"Microsoft Edge.lnk", &riid, v27);
        v25 = retaddr;
        if ( v24 < 0 )
        {
          v26 = 114LL;
          goto LABEL_39;
        }
      }
      else
      {
        v28 = (void **)sub_1802058E4(&punk);
        v24 = SHCreateItemInKnownFolder(&stru_180619860, 0x4000u, v23, &riid, v28);
        v25 = retaddr;
        if ( v24 < 0 )
        {
          v26 = 118LL;
          goto LABEL_39;
        }
      }
    }
LABEL_40:
    if ( (unsigned __int8)sub_180137DD0(&unk_180704470) )
    {
      v29 = std::basic_ostream<unsigned short>::tellp(v73, v54);
      if ( (unsigned __int8)sub_180135ECC(v29) )
        sub_180136544(v73);
      v30 = sub_180136B4C(v23);
      sub_180135C60(v73, v30);
    }
    if ( v70 )
      WindowsDeleteString(v70);
LABEL_73:
    if ( punk )
    {
      if ( SHGetIDListFromObject(punk, &ppidl) < 0
        || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 40LL))(v19, &v56) < 0
        || (int)sub_18049A538(ppidl) < 0 )
      {
        CoTaskMemFree(ppidl);
      }
      else
      {
        v44 = 0LL;
        v45 = a2[1];
        if ( v45 != a2[3] || (v46 = sub_1801E5574(a2, v45 + 1), v44 = (unsigned int)v46, v46 >= 0) )
        {
          v47 = (LPITEMIDLIST *)(*a2 + 8 * a2[1]++);
          if ( v47 )
            *v47 = ppidl;
        }
        if ( (int)v44 < 0 )
          sub_180121B74(retaddr, 185LL, "shell\\shell32\\pinnedlist.cpp", v44);
      }
    }
    goto LABEL_84;
  }
  catch ( ... )
  {
    return (unsigned int)sub_180203128(retaddr, 218LL, "shell\\shell32\\pinnedlist.cpp");
  }
  return result;
}
