/*
 * XREFs of sub_1805A47F0 @ 0x1805A47F0
 * Callers:
 *     sub_1801520D0 @ 0x1801520D0 (sub_1801520D0.c)
 *     sub_1805A3398 @ 0x1805A3398 (sub_1805A3398.c)
 * Callees:
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     memmove @ 0x180153C93 (memmove.c)
 *     sub_1805A4964 @ 0x1805A4964 (sub_1805A4964.c)
 *     sub_1805A4BFC @ 0x1805A4BFC (sub_1805A4BFC.c)
 */

// Hidden C++ exception states: #wind=1
PVOID __fastcall sub_1805A47F0(RTL_SRWLOCK *a1, char a2, unsigned int a3)
{
  RTL_SRWLOCK *v6; // rbp
  RTL_SRWLOCK *v7; // rdi
  char *Ptr; // rdx
  int v9; // eax
  unsigned int *v10; // r8
  int v11; // eax
  int v12; // ecx
  int v13; // r9d
  int v14; // edx
  unsigned __int64 v15; // r8
  PVOID v16; // rbx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v6 = a1 + 33;
  AcquireSRWLockExclusive(a1 + 33);
  v7 = a1 + 34;
  Ptr = (char *)a1[35].Ptr;
  if ( a2 )
  {
    v9 = 0;
    if ( Ptr != a1[37].Ptr || (v9 = sub_1805A4BFC(&a1[34], Ptr + 1), v9 >= 0) )
    {
      v10 = (unsigned int *)((char *)a1[34].Ptr + 4 * (__int64)a1[35].Ptr++);
      if ( v10 )
        *v10 = a3;
    }
    if ( v9 < 0 )
      sub_180121B74((int)retaddr, 588, (int)"shell\\shell32\\banners\\datamodel.cpp", v9);
    v11 = sub_1805A4964(a1, a3);
    v12 = (int)retaddr;
    if ( v11 < 0 )
    {
      v13 = v11;
      v14 = 589;
LABEL_16:
      sub_180121B74(v12, v14, (int)"shell\\shell32\\banners\\datamodel.cpp", v13);
    }
  }
  else
  {
    v15 = 0LL;
    if ( Ptr )
    {
      while ( *((_DWORD *)v7->Ptr + v15) != a3 )
      {
        if ( ++v15 >= (unsigned __int64)Ptr )
          goto LABEL_13;
      }
      if ( v15 < (unsigned __int64)Ptr )
      {
        if ( (char *)v15 != Ptr - 1 )
        {
          memmove((char *)v7->Ptr + 4 * v15, (char *)v7->Ptr + 4 * v15 + 4, 4LL * (_QWORD)&Ptr[-v15] - 4);
          Ptr = (char *)a1[35].Ptr;
        }
        a1[35].Ptr = Ptr - 1;
        v13 = 0;
      }
      else
      {
        v13 = -2147316575;
      }
    }
    else
    {
LABEL_13:
      v13 = -2147319765;
    }
    v12 = (int)retaddr;
    if ( v13 < 0 )
    {
      v14 = 593;
      goto LABEL_16;
    }
  }
  v16 = a1[35].Ptr;
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  return v16;
}
