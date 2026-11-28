/*
 * XREFs of sub_1804F3A20 @ 0x1804F3A20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18033DE14 @ 0x18033DE14 (sub_18033DE14.c)
 */

__int64 __fastcall sub_1804F3A20(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v5; // edi
  __int64 v6; // rdx
  _QWORD *v7; // r8
  __int64 v9; // r15
  _QWORD *v10; // rsi
  _DWORD *v11; // rcx
  int v12; // ebp
  int v13; // eax
  __int64 v14; // rbx

  v5 = 0;
  if ( sub_18033DE14(a2) )
  {
    if ( v7 )
    {
      *v7 = v6;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      return v5;
    }
    return 2147500035LL;
  }
  v9 = v6 + 16;
  if ( v6 != -16 )
  {
    if ( !a3 )
      return (unsigned int)-2147467261;
    *v7 = 0LL;
    if ( !*a2 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v6 + 16);
      *a3 = v9;
      return v5;
    }
    v10 = &unk_1805FDAF0;
    while ( 1 )
    {
      v11 = (_DWORD *)*(v10 - 2);
      if ( v11 )
      {
        v12 = 0;
        if ( *v11 != *a2 || v11[1] != a2[1] || v11[2] != a2[2] || v11[3] != a2[3] )
          goto LABEL_24;
      }
      else
      {
        v12 = 1;
      }
      if ( *v10 == 1LL )
      {
        v14 = v9 + *(v10 - 1);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
        *a3 = v14;
        return v5;
      }
      v13 = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD *, _QWORD))*v10)(v9, a2, a3, *(v10 - 1));
      if ( !v13 || !v12 && v13 < 0 )
        return (unsigned int)v13;
LABEL_24:
      v10 += 3;
      if ( !*v10 )
        return (unsigned int)-2147467262;
    }
  }
  return (unsigned int)-2147024809;
}
