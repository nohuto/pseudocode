/*
 * XREFs of sub_180048D20 @ 0x180048D20
 * Callers:
 *     sub_180019A0C @ 0x180019A0C (sub_180019A0C.c)
 *     sub_18001DAD0 @ 0x18001DAD0 (sub_18001DAD0.c)
 *     sub_18002C890 @ 0x18002C890 (sub_18002C890.c)
 *     sub_180034660 @ 0x180034660 (sub_180034660.c)
 *     sub_18004418C @ 0x18004418C (sub_18004418C.c)
 *     sub_18006C62C @ 0x18006C62C (sub_18006C62C.c)
 *     sub_1800749D0 @ 0x1800749D0 (sub_1800749D0.c)
 *     sub_18007AE20 @ 0x18007AE20 (sub_18007AE20.c)
 *     sub_18007E5B0 @ 0x18007E5B0 (sub_18007E5B0.c)
 *     sub_18007F3F8 @ 0x18007F3F8 (sub_18007F3F8.c)
 *     sub_180084830 @ 0x180084830 (sub_180084830.c)
 *     sub_1800B85CC @ 0x1800B85CC (sub_1800B85CC.c)
 *     sub_1800BB098 @ 0x1800BB098 (sub_1800BB098.c)
 *     sub_1800BB4A8 @ 0x1800BB4A8 (sub_1800BB4A8.c)
 *     sub_1800C5B00 @ 0x1800C5B00 (sub_1800C5B00.c)
 *     sub_1800C5D18 @ 0x1800C5D18 (sub_1800C5D18.c)
 *     sub_1800C5DE0 @ 0x1800C5DE0 (sub_1800C5DE0.c)
 *     sub_1800D2A70 @ 0x1800D2A70 (sub_1800D2A70.c)
 *     sub_1800ECCC4 @ 0x1800ECCC4 (sub_1800ECCC4.c)
 *     sub_1800F6DE8 @ 0x1800F6DE8 (sub_1800F6DE8.c)
 *     sub_18010ABE0 @ 0x18010ABE0 (sub_18010ABE0.c)
 *     sub_180230EAC @ 0x180230EAC (sub_180230EAC.c)
 *     sub_1802609F8 @ 0x1802609F8 (sub_1802609F8.c)
 *     sub_180260DEC @ 0x180260DEC (sub_180260DEC.c)
 *     sub_1802634C0 @ 0x1802634C0 (sub_1802634C0.c)
 *     sub_180265E60 @ 0x180265E60 (sub_180265E60.c)
 *     sub_1802A065C @ 0x1802A065C (sub_1802A065C.c)
 *     sub_1802BAADC @ 0x1802BAADC (sub_1802BAADC.c)
 *     sub_1802D7FA8 @ 0x1802D7FA8 (sub_1802D7FA8.c)
 *     sub_18030C7C8 @ 0x18030C7C8 (sub_18030C7C8.c)
 *     sub_18030E2C0 @ 0x18030E2C0 (sub_18030E2C0.c)
 *     sub_18030E790 @ 0x18030E790 (sub_18030E790.c)
 *     sub_18030F898 @ 0x18030F898 (sub_18030F898.c)
 *     sub_180345D20 @ 0x180345D20 (sub_180345D20.c)
 *     sub_180350DE0 @ 0x180350DE0 (sub_180350DE0.c)
 *     sub_180350EC0 @ 0x180350EC0 (sub_180350EC0.c)
 *     sub_180352810 @ 0x180352810 (sub_180352810.c)
 *     sub_1803539B8 @ 0x1803539B8 (sub_1803539B8.c)
 *     sub_1803ABEDC @ 0x1803ABEDC (sub_1803ABEDC.c)
 *     sub_1803B00A0 @ 0x1803B00A0 (sub_1803B00A0.c)
 *     sub_1803B0718 @ 0x1803B0718 (sub_1803B0718.c)
 *     sub_1803C1C14 @ 0x1803C1C14 (sub_1803C1C14.c)
 *     sub_1803D435C @ 0x1803D435C (sub_1803D435C.c)
 *     sub_1803D6960 @ 0x1803D6960 (sub_1803D6960.c)
 *     sub_1803E1CB0 @ 0x1803E1CB0 (sub_1803E1CB0.c)
 *     sub_1803E2A34 @ 0x1803E2A34 (sub_1803E2A34.c)
 *     sub_1803E2E88 @ 0x1803E2E88 (sub_1803E2E88.c)
 *     sub_18044D6DC @ 0x18044D6DC (sub_18044D6DC.c)
 *     sub_180454734 @ 0x180454734 (sub_180454734.c)
 *     sub_18045FA84 @ 0x18045FA84 (sub_18045FA84.c)
 *     sub_18045FD40 @ 0x18045FD40 (sub_18045FD40.c)
 *     sub_18049F060 @ 0x18049F060 (sub_18049F060.c)
 *     sub_1804DD07C @ 0x1804DD07C (sub_1804DD07C.c)
 *     sub_180537F2C @ 0x180537F2C (sub_180537F2C.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180048D20(LPVOID lpMem, unsigned int (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  int v6; // eax
  int i; // edi
  HANDLE ProcessHeap; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  HANDLE v11; // rax
  __int64 v12; // rcx

  if ( a2 )
  {
    if ( !lpMem )
      return;
    v6 = *(_DWORD *)lpMem;
    for ( i = 0; i < *(_DWORD *)lpMem; ++i )
    {
      v10 = 0LL;
      if ( i >= 0 && i < v6 )
        v10 = *((_QWORD *)lpMem + 1) + (unsigned int)(i * *((_DWORD *)lpMem + 5));
      if ( !a2(v10, a3) )
        break;
      v6 = *(_DWORD *)lpMem;
    }
  }
  if ( lpMem )
  {
    if ( !*((_QWORD *)lpMem + 1)
      || (v11 = GetProcessHeap(), HeapFree(v11, 0, *((LPVOID *)lpMem + 1)))
      || (int)sub_1800B4744(v12) >= 0 )
    {
      ProcessHeap = GetProcessHeap();
      if ( !HeapFree(ProcessHeap, 0, lpMem) )
        sub_1800B4744(v9);
    }
  }
}
