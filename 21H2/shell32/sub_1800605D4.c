/*
 * XREFs of sub_1800605D4 @ 0x1800605D4
 * Callers:
 *     sub_1800CDBE4 @ 0x1800CDBE4 (sub_1800CDBE4.c)
 * Callees:
 *     sub_180060758 @ 0x180060758 (sub_180060758.c)
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     sub_1800CDB44 @ 0x1800CDB44 (sub_1800CDB44.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800605D4(__int64 a1)
{
  int v2; // ebx
  char v3; // di
  unsigned int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  BOOL v9; // eax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]

  v2 = sub_1800769C8(*(_QWORD *)(a1 + 1304));
  v3 = sub_180060758(a1);
  v4 = 1;
  if ( (int)SHCORE_142(*(_QWORD *)(a1 + 536), &v11) < 0 )
    goto LABEL_26;
  v5 = v11 - 0x4F2530E18FD8B88DLL;
  if ( v11 == 0x4F2530E18FD8B88DLL )
    v5 = v12 + 0x150F9AC2C2AAD454LL;
  if ( !v5 )
    goto LABEL_26;
  v6 = v11 - 0x4431F17A15EAE92ELL;
  if ( v11 == 0x4431F17A15EAE92ELL )
    v6 = v12 + 0x2B50D2B7A17FD761LL;
  if ( !v6 )
    goto LABEL_26;
  v7 = v11 - 0x45C79568D450A8A1LL;
  if ( v11 == 0x45C79568D450A8A1LL )
    v7 = v12 + 0x42C8BA04064BF164LL;
  if ( !v7 )
    goto LABEL_26;
  v8 = v11 - 0x4676CE2B7B81BE6ALL;
  if ( v11 == 0x4676CE2B7B81BE6ALL )
    v8 = v12 + 0x3AD9AE856F14615ELL;
  if ( v8 )
    v9 = (((unsigned int)sub_1800CDB44(a1, v8, v12) >> 8) & 1) == 0;
  else
LABEL_26:
    v9 = 0;
  if ( !v9
    || (v3 & 1) != 0
    || (v3 & 2) != 0
    || (v3 & 4) != 0
    || (v3 & 8) != 0
    || (v2 & 0x40000) != 0
    || (v2 & 0x2000000) != 0
    || (v2 & 0x4000000) != 0
    || (v2 & 0x800) != 0 )
  {
    return 0;
  }
  return v4;
}
