/*
 * XREFs of sub_180572A60 @ 0x180572A60
 * Callers:
 *     sub_1805719B0 @ 0x1805719B0 (sub_1805719B0.c)
 *     sub_180571BA0 @ 0x180571BA0 (sub_180571BA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805553E0 @ 0x1805553E0 (sub_1805553E0.c)
 *     sub_180564D50 @ 0x180564D50 (sub_180564D50.c)
 *     sub_18056DF04 @ 0x18056DF04 (sub_18056DF04.c)
 *     sub_180570904 @ 0x180570904 (sub_180570904.c)
 */

__int64 __fastcall sub_180572A60(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rax
  int v4; // r8d
  __int64 v5; // rdx
  __int64 v6; // rcx
  HKEY v7; // rcx
  const WCHAR *v8; // rdx
  IStream *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  IStream *v14; // [rsp+30h] [rbp-18h] BYREF

  v2 = -2147467259;
  if ( *(_QWORD *)(a1 + 280) && *(_DWORD *)(a1 + 580) == (unsigned int)SHCORE_130(50LL) )
  {
    sub_180570904(a1, 1);
    if ( (*(_DWORD *)(a1 + 368) & 0x10000) == 0 )
    {
      v3 = *(_QWORD *)(a1 + 280);
      v4 = 0;
      if ( *(int *)v3 > 0 )
      {
        v5 = 0LL;
        do
        {
          ++v4;
          v6 = *(_QWORD *)(*(_QWORD *)(v3 + 8) + v5);
          v5 += 8LL;
          *(_DWORD *)(v6 + 8) = -5;
          v3 = *(_QWORD *)(a1 + 280);
        }
        while ( v4 < *(_DWORD *)v3 );
      }
    }
    v14 = 0LL;
    v7 = *(HKEY *)(a1 + 504);
    if ( v7 )
    {
      v8 = L"Menu";
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 416) + 304LL) & 0x40) == 0 )
        v8 = &pszStart;
      v9 = SHOpenRegStream2W(v7, v8, L"Order", 0x1001u);
      v14 = v9;
    }
    else
    {
      sub_18056DF04(a1, 0LL, 8u, (__int64)&qword_180625790, (__int64)&v14);
      v9 = v14;
    }
    if ( v9 )
    {
      v10 = *(_QWORD *)(a1 + 272);
      if ( !v10 )
        v10 = *(_QWORD *)(a1 + 280);
      v2 = sub_1805553E0(v9, v10, *(_QWORD *)(a1 + 216));
      if ( v2 >= 0 )
        sub_18056DF04(a1, 0LL, 0x2Du, (__int64)&qword_180625790, (__int64)&v14);
      ((void (__fastcall *)(IStream *))v14->lpVtbl->Release)(v14);
      if ( v2 >= 0 )
        return (unsigned int)sub_180564D50(a1, v11, v12);
    }
  }
  return (unsigned int)v2;
}
