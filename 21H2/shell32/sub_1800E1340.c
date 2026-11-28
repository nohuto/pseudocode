/*
 * XREFs of sub_1800E1340 @ 0x1800E1340
 * Callers:
 *     sub_1800E0D40 @ 0x1800E0D40 (sub_1800E0D40.c)
 * Callees:
 *     sub_180076184 @ 0x180076184 (sub_180076184.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800E0F38 @ 0x1800E0F38 (sub_1800E0F38.c)
 *     sub_1800E0FBC @ 0x1800E0FBC (sub_1800E0FBC.c)
 *     sub_1800E1050 @ 0x1800E1050 (sub_1800E1050.c)
 *     sub_1800E11A0 @ 0x1800E11A0 (sub_1800E11A0.c)
 *     sub_1800E5498 @ 0x1800E5498 (sub_1800E5498.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800E1340(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  _DWORD *v9; // rax
  LRESULT v10; // rax
  HWND v11; // rcx
  UINT v12; // eax
  __int64 v13; // r8
  HWND Parent; // rsi
  _DWORD *v16; // [rsp+30h] [rbp-68h] BYREF
  WCHAR ClassName[32]; // [rsp+38h] [rbp-60h] BYREF

  v4 = 0;
  if ( *(_QWORD *)(a1 + 1128) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v9 = sub_1800B8AC0(0x30uLL);
    v16 = v9;
    if ( v9 )
    {
      v9[2] = 1;
      *(_QWORD *)v9 = &off_1805ADBB0;
      *((_QWORD *)v9 + 2) = a2;
    }
    else
    {
      v9 = 0LL;
    }
    *(_QWORD *)(a1 + 72) = v9;
    if ( v9 )
    {
      *(_QWORD *)(a1 + 1128) = a2;
      *(_DWORD *)(a1 + 1364) = 15 * ((unsigned int)GetDialogBaseUnits() >> 16);
      *(_DWORD *)(a1 + 1252) ^= (IsWindowUnicode(*(HWND *)(a1 + 1128)) ^ (unsigned __int8)*(_DWORD *)(a1 + 1252)) & 1;
      if ( (*(_BYTE *)(a1 + 1252) & 1) != 0 )
      {
        v10 = SendMessageW(*(HWND *)(a1 + 1128), 0xD1u, 0LL, 0LL);
        v11 = *(HWND *)(a1 + 1128);
        *(_QWORD *)(a1 + 1264) = v10;
        SendMessageW(v11, 0xD0u, 0LL, (LPARAM)sub_1803CFBE0);
      }
      *(_DWORD *)(a1 + 1344) = RegisterWindowMessageA("AC_SearchComplete");
      v12 = RegisterWindowMessageA("AC_ItemActivate");
      *(_DWORD *)(a1 + 1352) = v12;
      if ( *(_DWORD *)(a1 + 1344) && v12 )
      {
        sub_1800E0F38(a1, a3, a4);
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
        if ( (unsigned int)sub_1800E0FBC(*(_QWORD *)(a1 + 1128), (__int64)sub_1800E2500, v13, (__int64)&v16) )
          sub_1800E5498(v16);
        sub_180076184(*(_QWORD *)(a1 + 1128), (__int64)sub_1800E2500, 0LL, a1);
        sub_1800E1050((LPVOID)a1);
        Parent = GetParent(*(HWND *)(a1 + 1128));
        if ( GetClassNameW(Parent, ClassName, 30)
          && (CompareStringW(0x7Fu, 1u, ClassName, -1, L"combobox", -1) == 2
           || CompareStringW(0x7Fu, 1u, ClassName, -1, L"comboboxex", -1) == 2) )
        {
          *(_QWORD *)(a1 + 1136) = Parent;
        }
      }
      else
      {
        v4 = -2147467259;
      }
      sub_1800E11A0(a1, *(_QWORD *)(a1 + 1128));
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v4;
}
