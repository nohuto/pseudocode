/*
 * XREFs of sub_18007CE6C @ 0x18007CE6C
 * Callers:
 *     sub_180019F50 @ 0x180019F50 (sub_180019F50.c)
 *     sub_180057E60 @ 0x180057E60 (sub_180057E60.c)
 *     sub_18006B3C0 @ 0x18006B3C0 (sub_18006B3C0.c)
 *     sub_18007B640 @ 0x18007B640 (sub_18007B640.c)
 *     sub_1800B9E30 @ 0x1800B9E30 (sub_1800B9E30.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18004CCAC @ 0x18004CCAC (sub_18004CCAC.c)
 *     sub_18007D4A8 @ 0x18007D4A8 (sub_18007D4A8.c)
 *     sub_18007D544 @ 0x18007D544 (sub_18007D544.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18007CE6C(__int64 a1, int a2)
{
  IUnknown *v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rbx
  int v8; // esi
  __int64 v10[2]; // [rsp+50h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-18h] BYREF

  if ( !a2 )
    *(_DWORD *)(a1 + 112) = 1;
  v4 = *(IUnknown **)(a1 + 8);
  v5 = 0LL;
  v10[0] = 0LL;
  if ( SHGetIDListFromObject(v4, &ppidl) >= 0 )
  {
    if ( sub_18004CCAC(ppidl, *(const ITEMIDLIST **)(a1 + 40), 0xFFFFFFFF) )
    {
      v10[0] = *(_QWORD *)(a1 + 8);
      v5 = v10[0];
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    }
    CoTaskMemFree(ppidl);
  }
  v6 = sub_1800B8AC0(0x90uLL);
  v10[1] = v6;
  v7 = v6;
  if ( v6 )
  {
    *(_DWORD *)(v6 + 44) = 0;
    *(_QWORD *)(v6 + 56) = 0LL;
    *(_DWORD *)(v6 + 64) = 0;
    *(_DWORD *)(v6 + 40) = 1;
    *(_DWORD *)(v6 + 48) = 2;
    *(_QWORD *)v6 = off_1805BD8D8;
    *(_QWORD *)(v6 + 8) = off_1805B4FE0;
    *(_QWORD *)(v6 + 16) = off_1805B4FC0;
    *(_QWORD *)(v6 + 24) = off_1805B4FA0;
    *(_QWORD *)(v6 + 32) = off_1805B4F80;
    *(_QWORD *)(v6 + 136) = 0LL;
    *(_QWORD *)(v6 + 80) = 0LL;
    *(_QWORD *)(v6 + 88) = 0LL;
    *(_QWORD *)(v6 + 112) = 0LL;
    *(_QWORD *)(v6 + 120) = 0LL;
    *(_QWORD *)(v6 + 128) = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_18007D544(
           v7,
           *(_QWORD *)(a1 + 120),
           *(_QWORD *)(a1 + 40),
           *(_QWORD *)(a1 + 48),
           *(_QWORD *)(a1 + 72),
           *(_DWORD *)(a1 + 64),
           *(_DWORD *)(a1 + 68),
           a2,
           v5);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, void *, _QWORD, int))(**(_QWORD **)(a1 + 88) + 24LL))(
             *(_QWORD *)(a1 + 88),
             v7,
             &unk_18061E348,
             0LL,
             0x10000000);
      if ( v8 >= 0 )
        sub_18007D4A8(a1);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    v8 = -2147024882;
  }
  sub_180034C18(v10);
  return (unsigned int)v8;
}
