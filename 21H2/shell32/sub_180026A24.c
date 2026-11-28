/*
 * XREFs of sub_180026A24 @ 0x180026A24
 * Callers:
 *     sub_180026898 @ 0x180026898 (sub_180026898.c)
 * Callees:
 *     sub_180026C18 @ 0x180026C18 (sub_180026C18.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1805A314C @ 0x1805A314C (sub_1805A314C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180026A24(RTL_SRWLOCK *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v8; // rcx
  RTL_SRWLOCK *v9; // rdi
  _QWORD *Ptr; // rbx
  _QWORD *v11; // rbp
  unsigned int v12; // ebx
  void *retaddr; // [rsp+78h] [rbp+0h]

  *a4 = 0LL;
  v9 = (RTL_SRWLOCK *)((unsigned __int64)&a1[12] & -(__int64)(TryAcquireSRWLockShared(a1 + 12) != 0));
  if ( v9 )
  {
    Ptr = a1[1].Ptr;
    v11 = &Ptr[(__int64)a1[2].Ptr];
    while ( Ptr != v11 )
    {
      if ( (unsigned __int8)sub_1805A314C(*Ptr, a1[9].Ptr, a2, a3) )
      {
        *a4 = *Ptr;
        break;
      }
      ++Ptr;
    }
    sub_180026C18(v8, a1[9].Ptr, a2, a3, *a4 != 0LL);
    if ( *a4 )
      v12 = 0;
    else
      v12 = -2147023728;
  }
  else
  {
    v12 = -2147483638;
    sub_1800D1940(retaddr, 735LL, "shell\\shell32\\banners\\datamodel.cpp", 2147483658LL);
  }
  if ( v9 )
    ReleaseSRWLockShared(v9);
  return v12;
}
