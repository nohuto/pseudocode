/*
 * XREFs of ?GetCategory@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AVTriggerCategory@23@XZ @ 0x180238950
 * Callers:
 *     <none>
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800CDA10 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::ETWTriggerInst::GetCategory(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rax
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int128 v7; // xmm6
  char v8; // al
  __int64 v9; // rax
  __int128 v11; // [rsp+20h] [rbp-30h] BYREF
  __int128 v12; // [rsp+30h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 544);
  if ( v2 )
    v5 = (_QWORD *)(v2 + 16);
  else
    v5 = &unk_180392E08;
  v6 = v5[2];
  if ( v5[3] >= 8uLL )
    v5 = (_QWORD *)*v5;
  *((_QWORD *)&v11 + 1) = v6;
  *(_QWORD *)&v11 = v5;
  v7 = v11;
  v12 = *(_OWORD *)&off_1802EA020;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v11, (__int64 *)&v12) )
  {
    v11 = v7;
    v12 = *(_OWORD *)&off_1802EA030;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v11, (__int64 *)&v12) )
    {
      v11 = v7;
      v12 = *(_OWORD *)&off_1802EA000;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v11, (__int64 *)&v12) )
      {
        v11 = v7;
        v12 = *(_OWORD *)&off_1802EA010;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v11, (__int64 *)&v12) )
          goto LABEL_18;
      }
    }
  }
  v8 = *(_BYTE *)(a1 + 1008);
  if ( !v8 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
    if ( (v9 & 0x800000000000LL) != 0 )
    {
      *a2 = 3;
      return a2;
    }
    if ( (v9 & 0x400000000000LL) != 0 )
    {
      *a2 = 2;
      return a2;
    }
    if ( (v9 & 0x200000000000LL) != 0 )
    {
      *a2 = 1;
      return a2;
    }
LABEL_18:
    *a2 = 0;
    return a2;
  }
  *a2 = v8;
  return a2;
}
