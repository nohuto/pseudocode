/*
 * XREFs of sub_180570A00 @ 0x180570A00
 * Callers:
 *     <none>
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18055CEB8 @ 0x18055CEB8 (sub_18055CEB8.c)
 *     sub_180562F40 @ 0x180562F40 (sub_180562F40.c)
 *     sub_18056DF04 @ 0x18056DF04 (sub_18056DF04.c)
 *     sub_180576E1C @ 0x180576E1C (sub_180576E1C.c)
 */

int __fastcall sub_180570A00(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  __int64 *v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rsi
  int v14; // ebx
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  int iIconIndex; // [rsp+48h] [rbp-B8h] BYREF
  int v18; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR pszIconPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  iIconIndex = -1;
  if ( !a3 || (*(_BYTE *)(a3 + 16) & 1) != 0 || !*(_QWORD *)(*(_QWORD *)(a1 + 416) + 272LL) )
    return -1;
  if ( (*(_BYTE *)(a1 + 424) & 8) != 0 )
  {
    v8 = *(__int64 **)(a3 + 24);
    if ( v8 )
      v9 = *v8;
    else
      v9 = 0LL;
    v16 = v9;
    if ( *(_DWORD *)(a1 + 528) == -1
      && !(unsigned int)sub_18056DF04(a1, 0LL, 0x16u, (__int64)pszIconPath, (__int64)&iIconIndex) )
    {
      *(_DWORD *)(a1 + 528) = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, 0);
    }
    v10 = *(_DWORD *)(a1 + 528);
    v18 = 0x20000000;
    iIconIndex = v10;
    if ( v16
      && (*(int (__fastcall **)(_QWORD, __int64, __int64 *, int *))(**(_QWORD **)(a1 + 216) + 72LL))(
           *(_QWORD *)(a1 + 216),
           1LL,
           &v16,
           &v18) >= 0 )
    {
      v11 = iIconIndex;
      if ( (v18 & 0x20000000) != 0 )
        v11 = 3;
      iIconIndex = v11;
    }
    v12 = *(_QWORD *)(*(_QWORD *)(a1 + 416) + 272LL);
    v13 = v12 ? sub_18055CEB8(v12) : 0LL;
    if ( v13 )
    {
      v14 = sub_180576E1C(v13, *(_QWORD *)(a1 + 216), *(_QWORD *)(a1 + 208), v16);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      if ( v14 >= 0 )
        return iIconIndex;
    }
  }
  return sub_180562F40(a1, a2, a3, a4);
}
