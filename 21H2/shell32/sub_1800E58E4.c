/*
 * XREFs of sub_1800E58E4 @ 0x1800E58E4
 * Callers:
 *     sub_1800E5860 @ 0x1800E5860 (sub_1800E5860.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E58E4(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edx
  __int128 v5; // xmm0
  __int64 result; // rax
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(__int64, __int64); // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rax

  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL) )
    return 2147500037LL;
  v4 = *(_DWORD *)(a2 + 8);
  v5 = *(_OWORD *)*(_QWORD *)(a1 + 16);
  *(_WORD *)a3 = 8;
  if ( v4 == 2 )
  {
    v7 = v5 - 0x10684FF9F29F85E0LL;
    if ( (_QWORD)v5 == 0x10684FF9F29F85E0LL )
      v7 = *((_QWORD *)&v5 + 1) + 0x264CD8D4FFF76E55LL;
    if ( !v7 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 24) + 32LL) + 16LL))(
                 *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL),
                 a3);
      goto LABEL_11;
    }
  }
  if ( v4 == 11 )
  {
    v15 = v5 - 0x11D14C8B64440492LL;
    if ( (_QWORD)v5 == 0x11D14C8B64440492LL )
      v15 = *((_QWORD *)&v5 + 1) - 0x31AB1360008708BLL;
    if ( !v15 )
    {
      v9 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL);
      v10 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 24LL);
      goto LABEL_22;
    }
  }
  if ( v4 != 4 )
    goto LABEL_26;
  v8 = v5 - 0x11D1FA640CEF7D53LL;
  if ( (_QWORD)v5 == 0x11D1FA640CEF7D53LL )
    v8 = *((_QWORD *)&v5 + 1) + 0x1112E007FFFFFC5ELL;
  if ( v8 )
  {
LABEL_26:
    if ( v4 != 2 )
      goto LABEL_6;
    v11 = v5 - 0x4A81B5984530D076LL;
    if ( (_QWORD)v5 == 0x4A81B5984530D076LL )
      v11 = *((_QWORD *)&v5 + 1) + 0x150991D7EE64EC78LL;
    if ( v11 )
    {
LABEL_6:
      switch ( v4 )
      {
        case 4:
          v16 = v5 - 0x10684FF9F29F85E0LL;
          if ( (_QWORD)v5 == 0x10684FF9F29F85E0LL )
            v16 = *((_QWORD *)&v5 + 1) + 0x264CD8D4FFF76E55LL;
          if ( !v16 )
          {
            v9 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL);
            v10 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 48LL);
            goto LABEL_22;
          }
          break;
        case 15:
          v17 = v5 - 0x101B2E9CD5CDD502LL;
          if ( (_QWORD)v5 == 0x101B2E9CD5CDD502LL )
            v17 = *((_QWORD *)&v5 + 1) + 0x5106D3D4FFF7686DLL;
          if ( !v17 )
          {
            v9 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL);
            v10 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 56LL);
            goto LABEL_22;
          }
          break;
        case 3:
          v12 = v5 - 0x11D1FA640CEF7D53LL;
          if ( (_QWORD)v5 == 0x11D1FA640CEF7D53LL )
            v12 = *((_QWORD *)&v5 + 1) + 0x1112E007FFFFFC5ELL;
          if ( !v12 )
          {
            v9 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL);
            v10 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 64LL);
            goto LABEL_22;
          }
          v13 = v5 - 0x450889AEAEAC19E4LL;
          if ( (_QWORD)v5 == 0x450889AEAEAC19E4LL )
            v13 = *((_QWORD *)&v5 + 1) + 0x121D418579444847LL;
          if ( !v13 )
          {
            v9 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL);
            v10 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 72LL);
            goto LABEL_22;
          }
          break;
        case 9:
          v14 = v5 - 0x11D1FA640CEF7D53LL;
          if ( (_QWORD)v5 == 0x11D1FA640CEF7D53LL )
            v14 = *((_QWORD *)&v5 + 1) + 0x1112E007FFFFFC5ELL;
          if ( !v14 )
          {
            v9 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL);
            v10 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 80LL);
            goto LABEL_22;
          }
          break;
      }
      result = 2147500037LL;
      goto LABEL_11;
    }
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL);
    v10 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 40LL);
  }
  else
  {
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL);
    v10 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL);
  }
LABEL_22:
  result = v10(v9, a3 + 8);
LABEL_11:
  if ( (_DWORD)result )
    *(_WORD *)a3 = 0;
  return result;
}
