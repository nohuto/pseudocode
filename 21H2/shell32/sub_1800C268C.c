/*
 * XREFs of sub_1800C268C @ 0x1800C268C
 * Callers:
 *     sub_180078A2C @ 0x180078A2C (sub_180078A2C.c)
 *     sub_1800C1AD0 @ 0x1800C1AD0 (sub_1800C1AD0.c)
 *     sub_18044F21C @ 0x18044F21C (sub_18044F21C.c)
 *     sub_180451E20 @ 0x180451E20 (sub_180451E20.c)
 *     sub_180451F24 @ 0x180451F24 (sub_180451F24.c)
 * Callees:
 *     sub_1800C2760 @ 0x1800C2760 (sub_1800C2760.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C268C(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned int v8; // edi
  _DWORD *v9; // rbx
  DWORD CurrentThreadId; // eax

  *a4 = 0;
  v8 = -2147024882;
  v9 = (_DWORD *)sub_180114470(40LL, &unk_180704D38);
  if ( v9 )
  {
    v9[2] = 1;
    *(_QWORD *)v9 = &off_1805C1000;
    *((_QWORD *)v9 + 2) = a3;
    CurrentThreadId = GetCurrentThreadId();
    *((_QWORD *)v9 + 4) = a2;
    v9[6] = CurrentThreadId;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _DWORD *))(*(_QWORD *)a1 + 96LL))(a1, v9, a4);
    sub_1800C2760(v9);
  }
  return v8;
}
