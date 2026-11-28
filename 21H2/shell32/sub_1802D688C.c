/*
 * XREFs of sub_1802D688C @ 0x1802D688C
 * Callers:
 *     sub_1802D6630 @ 0x1802D6630 (sub_1802D6630.c)
 * Callees:
 *     sub_180013A48 @ 0x180013A48 (sub_180013A48.c)
 *     sub_180013C5C @ 0x180013C5C (sub_180013C5C.c)
 *     sub_180056A58 @ 0x180056A58 (sub_180056A58.c)
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 *     sub_1800E7798 @ 0x1800E7798 (sub_1800E7798.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802D513C @ 0x1802D513C (sub_1802D513C.c)
 *     sub_1802D6BB8 @ 0x1802D6BB8 (sub_1802D6BB8.c)
 *     sub_1802D7194 @ 0x1802D7194 (sub_1802D7194.c)
 *     sub_18038CACC @ 0x18038CACC (sub_18038CACC.c)
 *     sub_1803A906C @ 0x1803A906C (sub_1803A906C.c)
 */

_BOOL8 __fastcall sub_1802D688C(LPARAM a1)
{
  UINT v2; // eax
  HWND v3; // rcx
  _OWORD *v4; // r13
  _OWORD *v5; // r15
  INT_PTR v6; // r14
  __int64 v7; // rdi
  WCHAR *v8; // rdx
  char *v9; // rbx
  _DWORD *v10; // rdi
  int v11; // eax
  __int64 v12; // xmm1_8
  HWND DlgItem; // rbx
  BOOL v15; // r14d
  LPVOID v16; // rdi
  int (__fastcall *v17)(LPVOID, HWND, WCHAR *); // rbx
  HWND Parent; // rax
  LPVOID lpMem[2]; // [rsp+38h] [rbp-59h] BYREF
  WCHAR szVolumeName[56]; // [rsp+48h] [rbp-49h] BYREF

  v2 = IsDlgButtonChecked(*(HWND *)(a1 + 128), 13105);
  v3 = *(HWND *)(a1 + 128);
  *(_DWORD *)(a1 + 196) = v2 == 1;
  v4 = (_OWORD *)(a1 + 180);
  v5 = (_OWORD *)(a1 + 152);
  *(_DWORD *)(a1 + 192) = IsDlgButtonChecked(v3, 13158) == 1;
  if ( memcmp((const void *)(a1 + 152), (const void *)(a1 + 180), 0x1CuLL) )
  {
    v6 = sub_1800E7798(hInstance, (LPCWSTR)0x420, *(HWND *)(a1 + 128), (DLGPROC)sub_1802D4590, a1);
    if ( !v6 )
      return 0LL;
    if ( (int)sub_1803A906C(lpMem) < 0 )
    {
      v6 = 0LL;
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 112);
      if ( *(_DWORD *)(a1 + 220) )
      {
        memset(szVolumeName, 0, 0x64uLL);
        GetVolumeNameForVolumeMountPointW(*(LPCWSTR *)(v7 + 8), szVolumeName, 0x32u);
        v8 = szVolumeName;
      }
      else
      {
        v8 = *(WCHAR **)(v7 + 8);
      }
      v9 = (char *)lpMem[0];
      sub_180056A58((void **)lpMem[0] + 3, (__int64)v8);
      if ( (int)sub_1802D513C((__int64)v9, lpMem) >= 0 )
      {
        v10 = lpMem[0];
        *((_QWORD *)v9 + 2) = *(_QWORD *)(a1 + 128);
        *(_OWORD *)(v9 + 1304) = *v5;
        *((_QWORD *)v9 + 165) = *(_QWORD *)(a1 + 168);
        *((_DWORD *)v9 + 332) = *(_DWORD *)(a1 + 176);
        *(_OWORD *)(v9 + 1332) = *v4;
        *(_QWORD *)(v9 + 1348) = *(_QWORD *)(a1 + 196);
        *((_DWORD *)v9 + 339) = *(_DWORD *)(a1 + 204);
        v10[165] = *(_DWORD *)(a1 + 208);
        *((_QWORD *)v10 + 83) = *(_QWORD *)(*(_QWORD *)(a1 + 120) + 16LL) - *(_QWORD *)(*(_QWORD *)(a1 + 120) + 24LL);
        *((_DWORD *)v9 + 11) = *(_DWORD *)(a1 + 212);
        *((_DWORD *)v9 + 324) = *(_DWORD *)(a1 + 216);
        *((_DWORD *)v9 + 325) = 1;
        v6 = (int)sub_18038CACC(v9);
        sub_1802D6BB8(a1);
        sub_1802D7194(*(HWND *)(a1 + 128));
        if ( v6 )
        {
          v11 = *(_DWORD *)(a1 + 204);
          v12 = *(_QWORD *)(a1 + 196);
          *v5 = *v4;
          *(_QWORD *)(a1 + 168) = v12;
          *(_DWORD *)(a1 + 176) = v11;
        }
        sub_180013C5C(v10);
      }
      sub_180013A48((__int64)v9);
    }
    if ( !v6 )
      return 0LL;
  }
  DlgItem = GetDlgItem(*(HWND *)(a1 + 128), 14401);
  v15 = 1;
  if ( (unsigned int)SendMessageW(DlgItem, 0xB8u, 0LL, 0LL) )
  {
    v15 = 0;
    GetWindowTextW(DlgItem, szVolumeName, 33);
    if ( (int)sub_1800ABE14(*(LPCWSTR *)(*(_QWORD *)(a1 + 112) + 8LL), 1u, lpMem) >= 0 )
    {
      v16 = lpMem[0];
      v17 = *(int (__fastcall **)(LPVOID, HWND, WCHAR *))(*(_QWORD *)lpMem[0] + 128LL);
      Parent = GetParent(*(HWND *)(a1 + 128));
      v15 = v17(v16, Parent, szVolumeName) >= 0;
      sub_1800AB7BC((__int64)v16);
    }
  }
  return v15;
}
