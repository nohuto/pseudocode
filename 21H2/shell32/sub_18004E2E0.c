/*
 * XREFs of sub_18004E2E0 @ 0x18004E2E0
 * Callers:
 *     sub_18004E0B0 @ 0x18004E0B0 (sub_18004E0B0.c)
 * Callees:
 *     sub_18004EA24 @ 0x18004EA24 (sub_18004EA24.c)
 *     sub_18004ECA0 @ 0x18004ECA0 (sub_18004ECA0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_18004E2E0(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // ecx
  VARIANTARG pvarg; // [rsp+40h] [rbp-38h] BYREF
  int v10; // [rsp+58h] [rbp-20h] BYREF
  __int64 v11; // [rsp+60h] [rbp-18h] BYREF

  v1 = a1 + 280;
  v2 = *(_QWORD *)(a1 + 280);
  if ( (*(_BYTE *)(a1 + 336) & 1) != 0 )
  {
    if ( v2 )
      goto LABEL_3;
    v2 = sub_1800B8AC0(0x78uLL);
    v11 = v2;
    if ( v2 )
    {
      *(_DWORD *)(v2 + 116) = 1;
      *(_QWORD *)v2 = off_1805D51D8;
    }
    *(_QWORD *)(a1 + 280) = v2;
    if ( v2 )
    {
LABEL_3:
      v4 = *(_QWORD *)(a1 + 216);
      if ( v4 )
      {
        if ( *(_QWORD *)(v4 + 16) )
        {
          sub_18004ECA0(v2);
          v5 = *(_QWORD *)(a1 + 280);
          LODWORD(v11) = *(_DWORD *)(v5 + 88);
          v10 = *(_DWORD *)(v5 + 96);
          LODWORD(v2) = sub_18004EA24(a1, 56LL, &v11, &v10);
          if ( !(_DWORD)v2 )
          {
            v6 = *(_QWORD *)(a1 + 280);
            v7 = v10;
            LODWORD(v2) = v11;
            *(_DWORD *)(v6 + 88) = v11;
            *(_DWORD *)(v6 + 96) = v7;
          }
        }
      }
    }
  }
  else if ( !v2 )
  {
    LODWORD(v2) = IUnknown_QueryServiceExec(*(_QWORD *)(a1 + 8), &qword_180677510, &stru_18061A678, 1LL, 0, 0LL, &pvarg);
    if ( (int)v2 >= 0 )
    {
      if ( pvarg.vt == 13 && pvarg.llVal )
        (**(void (__fastcall ***)(LONGLONG, __int64 *, __int64))pvarg.llVal)(pvarg.llVal, &qword_180676BF0, v1);
      LODWORD(v2) = VariantClear(&pvarg);
    }
  }
  return v2;
}
