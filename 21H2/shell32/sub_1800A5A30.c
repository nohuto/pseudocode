/*
 * XREFs of sub_1800A5A30 @ 0x1800A5A30
 * Callers:
 *     sub_18004B5B8 @ 0x18004B5B8 (sub_18004B5B8.c)
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 *     sub_1800A54AC @ 0x1800A54AC (sub_1800A54AC.c)
 *     sub_1800A55E8 @ 0x1800A55E8 (sub_1800A55E8.c)
 *     sub_1800A573C @ 0x1800A573C (sub_1800A573C.c)
 *     sub_1800A58DC @ 0x1800A58DC (sub_1800A58DC.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18012CABC @ 0x18012CABC (sub_18012CABC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

LSTATUS __fastcall sub_1800A5A30(
        __int64 *a1,
        __int64 a2,
        const WCHAR *a3,
        const WCHAR *a4,
        DWORD *pdwType,
        void *pvData,
        DWORD *pcbData)
{
  int v7; // ebx
  __int64 v11; // rax
  LSTATUS result; // eax
  _QWORD *v13; // rax

  v7 = a2;
  LOBYTE(a2) = 1;
  sub_18012CABC(&dword_180706F18, a2);
  if ( *(_QWORD *)(sub_180040E20(*a1, v7) + 8) )
  {
    v11 = sub_180040E20(*a1, v7);
    result = SHGetValueW(*(HKEY *)(v11 + 8), a3, a4, pdwType, pvData, pcbData);
    if ( result )
    {
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
      return result;
    }
    return 0;
  }
  if ( pdwType || pvData || pcbData )
    return -2147023728;
  v13 = (_QWORD *)sub_180040E20(*a1, v7);
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v13 + 48LL))(*v13, 17760256LL, a4);
  if ( result >= 0 )
    return 0;
  return result;
}
