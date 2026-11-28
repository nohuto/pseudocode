/*
 * XREFs of sub_1803C2C70 @ 0x1803C2C70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C2C70(__int64 a1, int *a2, _QWORD *a3)
{
  unsigned int v4; // ebx
  _QWORD *v7; // rax

  v4 = 0;
  *a3 = 0LL;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v7 = (_QWORD *)sub_180040E20(*(_QWORD *)(a1 + 56), *a2);
  if ( v7 && (v7[2] & 1) != 0 && *((_DWORD *)v7 + 16) == a2[1] )
  {
    if ( *v7 )
    {
      *a3 = *v7;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    }
    else
    {
      v4 = -2147418113;
    }
  }
  else
  {
    v4 = -2147467259;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return v4;
}
