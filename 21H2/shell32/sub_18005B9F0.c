/*
 * XREFs of sub_18005B9F0 @ 0x18005B9F0
 * Callers:
 *     sub_18015A920 @ 0x18015A920 (sub_18015A920.c)
 *     sub_18015A930 @ 0x18015A930 (sub_18015A930.c)
 *     sub_18015A940 @ 0x18015A940 (sub_18015A940.c)
 *     sub_18015A950 @ 0x18015A950 (sub_18015A950.c)
 *     sub_18015A960 @ 0x18015A960 (sub_18015A960.c)
 *     sub_18015A970 @ 0x18015A970 (sub_18015A970.c)
 *     sub_18015A980 @ 0x18015A980 (sub_18015A980.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005B9F0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // edi
  _QWORD *v7; // rsi
  _DWORD *v8; // rcx
  int v9; // ebp
  __int64 v10; // rbx
  int v12; // eax

  v3 = 0;
  if ( !a1 )
    return (unsigned int)-2147024809;
  if ( !a3 )
    return (unsigned int)-2147467261;
  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    v7 = &unk_1805D5220;
    while ( 1 )
    {
      v8 = (_DWORD *)*(v7 - 2);
      if ( v8 )
      {
        v9 = 0;
        if ( *v8 != *a2 || v8[1] != a2[1] || v8[2] != a2[2] || v8[3] != a2[3] )
          goto LABEL_7;
      }
      else
      {
        v9 = 1;
      }
      if ( *v7 == 1LL )
      {
        v10 = a1 + *(v7 - 1);
        goto LABEL_14;
      }
      v12 = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD *, _QWORD))*v7)(a1, a2, a3, *(v7 - 1));
      if ( !v12 || !v9 && v12 < 0 )
        return (unsigned int)v12;
LABEL_7:
      v7 += 3;
      if ( !*v7 )
        return (unsigned int)-2147467262;
    }
  }
  v10 = a1 + 16;
LABEL_14:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  *a3 = v10;
  return v3;
}
