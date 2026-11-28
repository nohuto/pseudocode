/*
 * XREFs of sub_18006474C @ 0x18006474C
 * Callers:
 *     sub_180064690 @ 0x180064690 (sub_180064690.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006474C(__int64 *a1)
{
  unsigned int v1; // edi
  __int64 v3; // rax
  __int64 v4; // rbx

  v1 = 0;
  *a1 = 0LL;
  v3 = sub_180114470(24LL, &unk_180704D38);
  v4 = v3;
  if ( v3 )
  {
    *(_DWORD *)(v3 + 12) = 1;
    *(_DWORD *)(v3 + 20) = 4;
    *(_QWORD *)v3 = off_1805B6B10;
    ((void (__fastcall *)(__int64))sub_180068A60)(v3);
    *a1 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
