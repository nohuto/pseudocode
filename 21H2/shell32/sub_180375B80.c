/*
 * XREFs of sub_180375B80 @ 0x180375B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180375B80(__int64 a1)
{
  _QWORD *v1; // rcx
  unsigned int v2; // r8d
  unsigned int v3; // ecx
  const WCHAR *v4; // rax

  if ( !sub_1800ABDEC(a1) )
  {
    v4 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v1 + 568LL))(v1);
    return GetDriveTypeW(v4);
  }
  v3 = *(_DWORD *)(v1[72] + 36LL);
  if ( v3 )
  {
    if ( v3 <= 2 || v3 == 4 )
      return 2;
    switch ( v3 )
    {
      case 8u:
        return 3;
      case 0x10u:
        return 5;
      case 0x20u:
        return 3;
    }
  }
  return v2;
}
