/*
 * XREFs of sub_18029AEA4 @ 0x18029AEA4
 * Callers:
 *     sub_180299A80 @ 0x180299A80 (sub_180299A80.c)
 * Callees:
 *     sub_1800D4BE0 @ 0x1800D4BE0 (sub_1800D4BE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029A79C @ 0x18029A79C (sub_18029A79C.c)
 *     sub_18053273C @ 0x18053273C (sub_18053273C.c)
 */

__int64 __fastcall sub_18029AEA4(__int64 a1, HWND a2, IPropertyBag *a3, int a4, int a5)
{
  __int64 v6; // rbx
  int v7; // edi
  __int64 result; // rax
  __int64 v11; // rcx
  HWND DlgItem; // rax
  int v13; // eax
  __int128 v14; // [rsp+20h] [rbp-51h] BYREF
  LPCWSTR lpString1; // [rsp+30h] [rbp-41h] BYREF
  __int64 v16; // [rsp+38h] [rbp-39h] BYREF
  __int64 v17; // [rsp+40h] [rbp-31h] BYREF
  int v18; // [rsp+48h] [rbp-29h]
  WCHAR value[28]; // [rsp+50h] [rbp-21h] BYREF

  v6 = a4;
  v7 = 0;
  value[0] = 0;
  PSPropertyBag_ReadStr(a3, L"FolderType", value, 25);
  PSPropertyBag_Delete(a3, L"Mode");
  PSPropertyBag_Delete(a3, L"Vid");
  v14 = **(&off_1805F8118 + 3 * v6);
  result = sub_1800D4BE0((unsigned __int8 *)&v14, (__int64)&stru_180622228, &v16);
  if ( (int)result >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v16 + 48LL))(v16, &lpString1) >= 0 )
    {
      PSPropertyBag_WriteStr(a3, L"FolderType", lpString1);
      if ( a5 && (*(_DWORD *)(a1 + 44) || lstrcmpiW(lpString1, value)) )
      {
        sub_18029A79C(v11, a2);
        DlgItem = GetDlgItem(a2, 14177);
        v13 = SendMessageW(DlgItem, 0xF0u, 0LL, 0LL);
        v17 = *(_QWORD *)(a1 + 24);
        *(_QWORD *)&v14 = sub_18029A9E0;
        LOBYTE(v7) = v13 == 1;
        *((_QWORD *)&v14 + 1) = &v17;
        v18 = v7;
        sub_18053273C(sub_1805324C0, &v14);
      }
      CoTaskMemFree((LPVOID)lpString1);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return result;
}
