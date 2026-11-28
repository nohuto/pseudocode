/*
 * XREFs of sub_1801FBD0C @ 0x1801FBD0C
 * Callers:
 *     sub_1801FCAE0 @ 0x1801FCAE0 (sub_1801FCAE0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     SHChangeNotifyDeregister @ 0x18007B900 (SHChangeNotifyDeregister.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EF288 @ 0x1801EF288 (sub_1801EF288.c)
 *     sub_1801EF324 @ 0x1801EF324 (sub_1801EF324.c)
 *     sub_1801F2734 @ 0x1801F2734 (sub_1801F2734.c)
 *     sub_1801F6020 @ 0x1801F6020 (sub_1801F6020.c)
 *     sub_1801F6788 @ 0x1801F6788 (sub_1801F6788.c)
 *     sub_1801F7E58 @ 0x1801F7E58 (sub_1801F7E58.c)
 *     sub_1801F84F4 @ 0x1801F84F4 (sub_1801F84F4.c)
 *     sub_1801FA3D4 @ 0x1801FA3D4 (sub_1801FA3D4.c)
 *     sub_1801FA578 @ 0x1801FA578 (sub_1801FA578.c)
 *     sub_1801FBB9C @ 0x1801FBB9C (sub_1801FBB9C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801FBD0C(__int64 a1, WCHAR *a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rbx
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  HWND Parent; // rax
  int v12; // eax
  ULONG v13; // ecx
  ULONG v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // r9
  int v18; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR value[20]; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Buffer[104]; // [rsp+70h] [rbp-90h] BYREF

  v7 = 0LL;
  v8 = a3 - 78;
  if ( v8 )
  {
    v9 = v8 - 194;
    if ( !v9 )
    {
      v7 = 1LL;
      sub_1801FA578(a1, (HWND)a2, 1);
      return v7;
    }
    v10 = v9 - 753;
    if ( !v10 )
    {
      *(_DWORD *)(a1 + 728) = 0;
LABEL_6:
      Parent = GetParent((HWND)a2);
      PostMessageW(Parent, 0x471u, 1uLL, 0LL);
      return v7;
    }
    if ( v10 == 1 && !*(_DWORD *)(a1 + 728) )
      goto LABEL_6;
  }
  else
  {
    v12 = *(_DWORD *)(a5 + 16);
    switch ( v12 )
    {
      case -207:
        LoadStringW(hInstance, 0x313Bu, Buffer, 100);
        SetDlgItemTextW((HWND)a2, 14680, Buffer);
        SetDlgItemTextW((HWND)a2, 14684, &pszStart);
        if ( (int)sub_1801FBB9C(a1, v15, &ppv, &v18) < 0 )
        {
          v7 = 1LL;
          if ( (int)sub_1801F6020(a1 + 132, &pv) >= 0 )
          {
            *(_DWORD *)(a1 + 728) = 1;
            SetForegroundWindow((HWND)a2);
            sub_1801EF324(a2, 0, *(LPCITEMIDLIST *)(a1 + 656), v16, (__int64)"eject");
            CoTaskMemFree(pv);
          }
          sub_1801F2734(a1, (HWND)a2, (unsigned int)ppv, v18);
        }
        else
        {
          v7 = 1LL;
          sub_1801F7E58(a1, 1u, 0);
          sub_1801F6788(a1 + 132, -1, value);
          PSPropertyBag_WriteStr(*(IPropertyBag **)(a1 + 688), L"Disc Label", value);
          sub_1801FA3D4(a1, (HWND)a2, 1);
        }
        break;
      case -201:
        v13 = *(_DWORD *)(a1 + 720);
        if ( v13 )
        {
          SHChangeNotifyDeregister(v13);
          *(_DWORD *)(a1 + 720) = 0;
        }
        v14 = *(_DWORD *)(a1 + 724);
        if ( v14 )
        {
          SHChangeNotifyDeregister(v14);
          *(_DWORD *)(a1 + 724) = 0;
        }
        *(_DWORD *)(a1 + 728) = 0;
        break;
      case -200:
        sub_1801F84F4((_DWORD *)a1, *(HWND *)a5, (HWND)a2);
        return 1LL;
      case -4:
      case -2:
        v7 = 0LL;
        if ( *(_QWORD *)(a5 + 8) == 14685LL )
        {
          ppv = 0LL;
          if ( CoCreateInstance(&stru_18062F218, 0LL, 0x17u, &stru_180627AD8, &ppv) >= 0 )
          {
            sub_1801EF288((__int64)L"BURN_WIZARD_WHAT_KIND_OF_DISC");
            (*(void (__fastcall **)(LPVOID, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
              ppv,
              L"mshelp://windows/?id=2af64e60-60aa-4d79-ab6c-3a5db5806cbe");
          }
          sub_1800056F0((__int64 *)&ppv);
          return 0LL;
        }
        break;
    }
  }
  return v7;
}
