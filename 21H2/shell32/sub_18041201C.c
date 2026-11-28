/*
 * XREFs of sub_18041201C @ 0x18041201C
 * Callers:
 *     sub_180410C20 @ 0x180410C20 (sub_180410C20.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     sub_1800164B0 @ 0x1800164B0 (sub_1800164B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18041201C(__int64 a1, HWND a2, int a3)
{
  HWND DlgItem; // rax
  _QWORD *v7; // rsi
  int InfoForFileInUse; // ebx
  char v9; // al
  unsigned __int16 v10; // r8
  HWND v11; // rax
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, LPVOID *); // rbx
  unsigned int v14; // esi
  LPVOID v15; // rbx
  unsigned __int16 v16; // r8
  void *v18; // [rsp+20h] [rbp-30h]
  int v19; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpString; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF

  DlgItem = GetDlgItem(a2, 16911);
  ShowWindow(DlgItem, 0);
  v7 = (_QWORD *)(a1 + 392);
  InfoForFileInUse = GetInfoForFileInUse(*(_QWORD *)(a1 + 64), a1 + 392);
  if ( InfoForFileInUse >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v7 + 40LL))(*v7, &v19) >= 0 )
    {
      v9 = v19;
      if ( (v19 & 2) != 0 )
      {
        *(_DWORD *)(a1 + 400) = 1;
        lpString = 0LL;
        LocalFree(0LL);
        if ( (int)sub_180013534(
                    hInstance,
                    (unsigned int)(a3 != 0) + 16819,
                    v10,
                    (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001F000,
                    v18,
                    (char *)&lpString) >= 0 )
          SetDlgItemTextW(a2, 4, lpString);
        LocalFree((HLOCAL)lpString);
        v9 = v19;
      }
      if ( (v9 & 1) != 0 )
      {
        v11 = GetDlgItem(a2, 16911);
        ShowWindow(v11, 5);
      }
    }
    pv = 0LL;
    v12 = *v7;
    v13 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)*v7 + 24LL);
    CoTaskMemFree(0LL);
    InfoForFileInUse = v13(v12, &pv);
    if ( InfoForFileInUse >= 0 )
    {
      InfoForFileInUse = (*(__int64 (__fastcall **)(_QWORD, LPCWSTR *))(*(_QWORD *)*v7 + 32LL))(*v7, &lpString);
      if ( InfoForFileInUse >= 0 )
      {
        if ( (_DWORD)lpString )
        {
          if ( (_DWORD)lpString == 1 )
            v14 = a3 != 0 ? 16818 : 16814;
          else
            v14 = a3 != 0 ? 16816 : 16812;
        }
        else
        {
          v14 = a3 != 0 ? 16817 : 16813;
        }
        v15 = pv;
        LocalFree(*(HLOCAL *)(a1 + 216));
        InfoForFileInUse = sub_1800164B0((__int64)hInstance, v14, a1 + 216, v15);
      }
    }
    CoTaskMemFree(pv);
  }
  if ( !*(_QWORD *)(a1 + 216) )
  {
    LocalFree(0LL);
    return (unsigned int)sub_180013534(
                           hInstance,
                           a3 != 0 ? 16815 : 16811,
                           v16,
                           (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001F000,
                           v18,
                           (char *)(a1 + 216));
  }
  return (unsigned int)InfoForFileInUse;
}
