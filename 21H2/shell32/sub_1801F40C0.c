/*
 * XREFs of sub_1801F40C0 @ 0x1801F40C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800D9F0C @ 0x1800D9F0C (sub_1800D9F0C.c)
 *     sub_1800DA280 @ 0x1800DA280 (sub_1800DA280.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F1984 @ 0x1801F1984 (sub_1801F1984.c)
 *     sub_1801F3DF8 @ 0x1801F3DF8 (sub_1801F3DF8.c)
 *     sub_1801F5544 @ 0x1801F5544 (sub_1801F5544.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801F40C0(__int64 a1, __int64 a2, __int64 a3)
{
  signed int v4; // edi
  HWND Parent; // rax
  HWND v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11[2]; // [rsp+38h] [rbp-20h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064A090, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  ppv = 0LL;
  v4 = sub_1800D9F0C(&ppv);
  if ( v4 >= 0 )
  {
    v11[0] = 0LL;
    v4 = sub_1801F5544(ppv, a1 + 132, v11);
    if ( v4 >= 0 )
    {
      sub_1801F1984(a1);
      v4 = sub_1801F3DF8(a1, v11[0]);
    }
    sub_1800056F0(v11);
  }
  if ( !*(_DWORD *)(a1 + 712) )
  {
    PSPropertyBag_WriteDWORD(*(IPropertyBag **)(a1 + 688), L"HR", v4);
    Parent = GetParent(*(HWND *)(a1 + 696));
    PostMessageW(Parent, 0x470u, 0LL, 2LL);
    v6 = GetParent(*(HWND *)(a1 + 696));
    PostMessageW(v6, 0x471u, 1uLL, 0LL);
  }
  sub_1800DA280((volatile signed __int32 *)a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v7, &stru_18064AB00, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  sub_1800056F0((__int64 *)&ppv);
  return 0LL;
}
