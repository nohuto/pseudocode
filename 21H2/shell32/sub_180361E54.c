/*
 * XREFs of sub_180361E54 @ 0x180361E54
 * Callers:
 *     sub_1803618B0 @ 0x1803618B0 (sub_1803618B0.c)
 * Callees:
 *     sub_180013C5C @ 0x180013C5C (sub_180013C5C.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800E7798 @ 0x1800E7798 (sub_1800E7798.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802D513C @ 0x1802D513C (sub_1802D513C.c)
 *     sub_180361790 @ 0x180361790 (sub_180361790.c)
 *     sub_1803618BC @ 0x1803618BC (sub_1803618BC.c)
 *     sub_180361B7C @ 0x180361B7C (sub_180361B7C.c)
 *     sub_18038C910 @ 0x18038C910 (sub_18038C910.c)
 *     sub_18038D148 @ 0x18038D148 (sub_18038D148.c)
 */

__int64 __fastcall sub_180361E54(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  unsigned int v5; // eax
  __int64 v6; // rax
  void *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  LPVOID lpMem[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064A050, a3, 1u, (PEVENT_DATA_DESCRIPTOR)lpMem);
  if ( (unsigned int)sub_18038D148(*(_QWORD *)(a1 + 80)) )
  {
    v4 = 0;
    goto LABEL_25;
  }
  v4 = 1;
  if ( *(_DWORD *)(a1 + 56) == 1 )
  {
    v5 = sub_180361B7C(*(_QWORD *)(a1 + 80));
  }
  else
  {
    if ( *(_DWORD *)(a1 + 56) <= 1u )
      goto LABEL_9;
    v5 = sub_1803618BC(*(_QWORD *)(a1 + 80));
  }
  v4 = v5;
LABEL_9:
  if ( v4 )
  {
    v6 = *(_QWORD *)(a1 + 80);
    if ( *(_DWORD *)(a1 + 72) )
    {
      *(_DWORD *)(v6 + 1348) = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 80) + 1352LL) = 1;
    }
    else
    {
      *(_DWORD *)(v6 + 1352) = 0;
    }
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 80) + 1300LL)
      && (*(_DWORD *)(a1 + 56) > 1u || !PathIsDirectoryEmptyW((LPCWSTR)(a1 + 104))) )
    {
      v4 = sub_1800E7798(hInstance, (LPCWSTR)0x420, *(HWND *)(a1 + 64), (DLGPROC)sub_1803A8CE0, *(_QWORD *)(a1 + 80));
    }
    if ( v4 && (int)sub_1802D513C(*(_QWORD *)(a1 + 80), lpMem) >= 0 )
    {
      v7 = lpMem[0];
      if ( *((_DWORD *)lpMem[0] + 164) || (v8 = *(_QWORD *)(a1 + 80), *(_DWORD *)(v8 + 1296)) )
        sub_18038C910(*(_QWORD *)(a1 + 80));
      else
        sub_180361790(v8, *(_QWORD *)(a1 + 64));
      sub_180013C5C(v7);
    }
  }
LABEL_25:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v9, &stru_18064B330, v10, 1u, (PEVENT_DATA_DESCRIPTOR)lpMem);
  return v4;
}
