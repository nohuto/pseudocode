/*
 * XREFs of sub_1802BDD74 @ 0x1802BDD74
 * Callers:
 *     sub_1802BBF90 @ 0x1802BBF90 (sub_1802BBF90.c)
 * Callees:
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BC550 @ 0x1802BC550 (sub_1802BC550.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802BDD74(__int64 a1, __int64 *a2)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rax
  __int64 v6; // rdi
  _DWORD *v7; // rax

  v4 = 0;
  *a2 = 0LL;
  v5 = sub_180114470(0x20uLL);
  v6 = (__int64)v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = &off_1805DA6F8;
    v5[2] = 1;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = sub_1800C51B0(120, 8);
    *(_QWORD *)(v6 + 16) = v7;
    if ( v7 )
    {
      *a2 = v6;
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    }
    else
    {
      v4 = -2147024882;
    }
    sub_1802BC550(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
