/*
 * XREFs of sub_18006D254 @ 0x18006D254
 * Callers:
 *     sub_1800D0220 @ 0x1800D0220 (sub_1800D0220.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800CE340 @ 0x1800CE340 (sub_1800CE340.c)
 *     sub_1800D2A70 @ 0x1800D2A70 (sub_1800D2A70.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18006D254(__int64 a1)
{
  int (__fastcall ***v2)(_QWORD, const IID *, __int64 *); // rcx
  int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-18h] BYREF
  int v9; // [rsp+50h] [rbp-10h] BYREF

  v2 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 128);
  if ( v2 && (**v2)(v2, &stru_18061CBB8, &v7) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v7 + 56LL))(v7, 2LL, &v9);
    if ( v9 )
    {
      v3 = 0;
      if ( !*(_DWORD *)(a1 + 192) )
      {
LABEL_5:
        v4 = v7;
        *(_DWORD *)(a1 + 192) = v3;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        return;
      }
    }
    else
    {
      v3 = 1;
    }
    if ( IUnknown_GetWindow(*(IUnknown **)(a1 + 96), &phwnd) >= 0
      && SHGetIDListFromObject(*(IUnknown **)(a1 + 128), &ppidl) >= 0 )
    {
      if ( (int)sub_1800CE340(v3, (_DWORD)ppidl, (_DWORD)phwnd, (int)a1 + 176, (__int64)&v5) >= 0 )
      {
        sub_1800D2A70(a1 + 16, v5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      CoTaskMemFree(ppidl);
    }
    goto LABEL_5;
  }
}
