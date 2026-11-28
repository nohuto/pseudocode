/*
 * XREFs of ?Clone@CTravelEntry@@QAEJPAPAV1@@Z @ 0x69B8505A
 * Callers:
 *     ?Clone@CTravelLog@@UAGJPAPAUITravelLog@@@Z @ 0x69B851A0 (-Clone@CTravelLog@@UAGJPAPAUITravelLog@@@Z.c)
 * Callees:
 *     ?Release@CTravelEntry@@UAGKXZ @ 0x698FEA10 (-Release@CTravelEntry@@UAGKXZ.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CTravelEntry@@IAE@XZ @ 0x69B84DEC (--0CTravelEntry@@IAE@XZ.c)
 *     ?CloneHGlobal@@YGPAXPAX@Z @ 0x69B852C3 (-CloneHGlobal@@YGPAXPAX@Z.c)
 */

int __userpurge CTravelEntry::Clone@<eax>(CTravelEntry *this@<ecx>, int a2@<ebx>, struct CTravelEntry **a3)
{
  struct CTravelEntry **v3; // edi
  CTravelEntry *v4; // esi
  HANDLE ProcessHeap; // eax
  CTravelEntry *v7; // eax
  CTravelEntry *v8; // eax
  CTravelEntry *v9; // ebx
  PWSTR v10; // eax
  PWSTR v11; // eax
  LPITEMIDLIST v12; // eax
  HANDLE v13; // eax
  _DWORD *v14; // eax
  _DWORD *v15; // esi
  void *v16; // eax
  int v17; // esi
  void *v18; // ecx
  SIZE_T v19; // [esp-8h] [ebp-28h]
  SIZE_T v20; // [esp-4h] [ebp-24h]
  _BYTE v21[16]; // [esp+8h] [ebp-18h] BYREF
  CTravelEntry *v22; // [esp+18h] [ebp-8h]
  int v23; // [esp+1Ch] [ebp-4h]

  v3 = a3;
  v4 = this;
  v22 = this;
  *a3 = 0;
  if ( *((_DWORD *)this + 5) == 3 )
    return -2147467259;
  v23 = 0;
  LODWORD(v20) = 80;
  ProcessHeap = GetProcessHeap();
  v7 = (CTravelEntry *)HeapAlloc(ProcessHeap, 8u, v20);
  if ( !v7 )
    goto LABEL_27;
  HIDWORD(v19) = a2;
  v8 = CTravelEntry::CTravelEntry(v7);
  v9 = v8;
  if ( !v8 )
  {
LABEL_20:
    v17 = -2147024882;
    goto LABEL_22;
  }
  *((_DWORD *)v8 + 5) = *((_DWORD *)v4 + 5);
  *((_DWORD *)v8 + 10) = *((_DWORD *)v4 + 10);
  *((_DWORD *)v8 + 11) = *((_DWORD *)v4 + 11);
  if ( *((_DWORD *)v4 + 12) )
  {
    v10 = StrDupW(*((PCWSTR *)v4 + 12));
    *((_DWORD *)v9 + 12) = v10;
    if ( !v10 )
      v23 = -2147024882;
  }
  if ( *((_DWORD *)v4 + 13) )
  {
    v11 = StrDupW(*((PCWSTR *)v4 + 13));
    *((_DWORD *)v9 + 13) = v11;
    if ( !v11 )
      v23 = -2147024882;
  }
  if ( *((_DWORD *)v4 + 8) )
  {
    v12 = ILClone(*((LPCITEMIDLIST *)v4 + 8));
    *((_DWORD *)v9 + 8) = v12;
    if ( !v12 )
      v23 = -2147024882;
  }
  else
  {
    *((_DWORD *)v9 + 8) = 0;
  }
  if ( *((_DWORD *)v4 + 6) )
  {
    LODWORD(v19) = 16;
    v13 = GetProcessHeap();
    v14 = HeapAlloc(v13, 8u, v19);
    if ( v14 )
    {
      v15 = (_DWORD *)*((_DWORD *)v4 + 6);
      *v14 = *v15++;
      v14[1] = *v15++;
      v14[2] = *v15;
      v14[3] = v15[1];
      v4 = v22;
      v3 = a3;
      *((_DWORD *)v9 + 6) = v14;
      goto LABEL_18;
    }
LABEL_27:
    std::bad_alloc::bad_alloc((std::bad_alloc *)v21);
    _CxxThrowException(v18, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
LABEL_18:
  if ( *((_DWORD *)v4 + 9) )
  {
    v16 = CloneHGlobal((void *)HIDWORD(v19));
    *((_DWORD *)v9 + 9) = v16;
    if ( !v16 )
      goto LABEL_20;
  }
  v17 = v23;
LABEL_22:
  if ( v17 < 0 && v9 )
    CTravelEntry::Release(v9);
  else
    *v3 = v9;
  return v17;
}
