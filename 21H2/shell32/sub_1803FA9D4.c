/*
 * XREFs of sub_1803FA9D4 @ 0x1803FA9D4
 * Callers:
 *     sub_1803F4B50 @ 0x1803F4B50 (sub_1803F4B50.c)
 *     sub_1803F6FC0 @ 0x1803F6FC0 (sub_1803F6FC0.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803F8978 @ 0x1803F8978 (sub_1803F8978.c)
 */

int __fastcall sub_1803FA9D4(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v4; // rax
  HMODULE v5; // rcx
  HWND v6; // rax
  const unsigned __int16 **v7; // rdi
  _DWORD *v8; // rax
  UINT v9; // edx
  DWORD v10; // ecx
  void *v11; // rbx
  void *Src; // [rsp+20h] [rbp-258h]
  HLOCAL hMem; // [rsp+30h] [rbp-248h] BYREF
  _BYTE v15[24]; // [rsp+38h] [rbp-240h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-228h] BYREF

  if ( (qword_180705B40 & 0x1000) != 0 )
    sub_180085790(a1, &stru_18064AF70, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
  v4 = *(_DWORD **)(a1 + 256);
  if ( v4[31] )
  {
LABEL_8:
    if ( v4[44] )
    {
      v4[33] = 1;
      v4 = *(_DWORD **)(a1 + 256);
    }
    goto LABEL_10;
  }
  if ( v4[44] )
  {
    if ( !v4[38] )
    {
      v5 = hInstance;
      v4[31] = 1;
      if ( (int)sub_180013534(
                  v5,
                  32919LL,
                  a3,
                  (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001F000,
                  Src,
                  (char *)&hMem) >= 0 )
      {
        DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 328), (const unsigned __int16 *)hMem);
        LocalFree(hMem);
      }
      goto LABEL_13;
    }
    goto LABEL_8;
  }
LABEL_10:
  v4[31] = 1;
  *(_DWORD *)(*(_QWORD *)(a1 + 256) + 136LL) = 1;
  PostMessageW(*(HWND *)(*(_QWORD *)(a1 + 256) + 104LL), 0x8007u, 0LL, 0LL);
  v6 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 328) + 360LL))(*(_QWORD *)(a1 + 328));
  EnableWindow(v6, 0);
  v7 = (const unsigned __int16 **)(a1 + 600);
  if ( !*(_QWORD *)(a1 + 600) )
  {
    LoadStringW(hInstance, 0x8094u, Buffer, 260);
    sub_180048740((volatile __int64 *)(a1 + 600), Buffer);
  }
  sub_1803F8978((DirectUI::Element *)a1, 0, L" ", 0);
  sub_1803F8978((DirectUI::Element *)a1, 1, L" ", 0);
  sub_1803F8978((DirectUI::Element *)a1, 2, *v7, 0);
  SetWindowTextW(*(HWND *)(a1 + 280), *v7);
LABEL_13:
  v8 = *(_DWORD **)(a1 + 256);
  v9 = v8[41];
  if ( v9 )
  {
    v10 = v8[40];
    if ( v10 != -1 )
    {
      PostThreadMessageW(v10, v9, 0LL, 0LL);
      v8 = OpenThread(1u, 0, *(_DWORD *)(*(_QWORD *)(a1 + 256) + 160LL));
      v11 = v8;
      if ( v8 )
      {
        LODWORD(v8) = SHCreateThread(sub_1803FAD40, v8, 8u, 0LL);
        if ( !(_DWORD)v8 )
          LODWORD(v8) = CloseHandle(v11);
      }
    }
  }
  return (int)v8;
}
