/*
 * XREFs of sub_1801087A0 @ 0x1801087A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     sub_180108848 @ 0x180108848 (sub_180108848.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801087A0(_QWORD *a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  __int64 v4; // r8
  __int64 v5; // r9
  const WCHAR *v7; // rax
  _BYTE v8[16]; // [rsp+20h] [rbp-238h] BYREF
  _WORD v9[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = a1[72];
  v2 = 0;
  if ( !v1 )
    goto LABEL_13;
  v4 = *(_QWORD *)(v1 + 8);
  v5 = -1LL;
  do
    ++v5;
  while ( *(_WORD *)(v4 + 2 * v5) );
  if ( (int)sub_1800C6D7C(v9, 260LL, v4, v5 - 1) >= 0 && (int)sub_180108848(v9, v8) >= 0 )
  {
    return v8[0];
  }
  else
  {
LABEL_13:
    if ( sub_1800ABDEC((__int64)a1) )
    {
      return (*(_DWORD *)(a1[72] + 40LL) >> 26) & 1;
    }
    else
    {
      v7 = (const WCHAR *)(*(__int64 (**)(void))(*a1 + 568LL))();
      LOBYTE(v2) = GetDriveTypeW(v7) == 2;
    }
  }
  return v2;
}
