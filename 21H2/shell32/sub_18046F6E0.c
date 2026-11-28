/*
 * XREFs of sub_18046F6E0 @ 0x18046F6E0
 * Callers:
 *     sub_18046F798 @ 0x18046F798 (sub_18046F798.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18046F6E0(_QWORD *a1, const WCHAR *a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  const WCHAR *v10; // rdx

  v4 = a1[6];
  v5 = 0;
  if ( !v4 )
    goto LABEL_4;
  v10 = (const WCHAR *)a1[7];
  if ( a2 )
  {
    if ( !v10 || StrCmpICW(a2, v10) )
      goto LABEL_4;
    v4 = a1[6];
  }
  else if ( v10 )
  {
LABEL_4:
    *a3 = 0LL;
    if ( a4 )
      *a4 = 0LL;
    return (unsigned int)-2147023741;
  }
  *a3 = v4;
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1[6] + 8LL))(a1[6]);
  if ( a4 )
  {
    *a4 = a1[8];
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1[8] + 8LL))(a1[8]);
  }
  return v5;
}
