/*
 * XREFs of ?AddEntry@CTravelLog@@UAGJPAUIUnknown@@H@Z @ 0x69900760
 * Callers:
 *     <none>
 * Callees:
 *     ?Size@CTravelEntry@@QAEKXZ @ 0x6990080A (-Size@CTravelEntry@@QAEKXZ.c)
 *     ??0CTravelEntry@@QAE@H@Z @ 0x69900851 (--0CTravelEntry@@QAE@H@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?ListSize@CTravelEntry@@QAEKXZ @ 0x69B85FE8 (-ListSize@CTravelEntry@@QAEKXZ.c)
 *     ?SetNext@CTravelEntry@@QAEXPAV1@@Z @ 0x69B8634B (-SetNext@CTravelEntry@@QAEXPAV1@@Z.c)
 */

int __stdcall CTravelLog::AddEntry(CTravelLog *this, struct IUnknown *a2, int a3)
{
  HANDLE ProcessHeap; // eax
  CTravelEntry *v4; // eax
  CTravelEntry *v5; // eax
  struct CTravelEntry *v6; // esi
  CTravelEntry **v7; // ecx
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-14h] BYREF

  LODWORD(v10) = 80;
  ProcessHeap = GetProcessHeap();
  v4 = (CTravelEntry *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)((char *)&v10 + 4));
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v5 = CTravelEntry::CTravelEntry(v4, a3);
  v6 = v5;
  if ( v5 )
  {
    v7 = (CTravelEntry **)*((_DWORD *)this + 6);
    if ( v7 )
    {
      if ( v7[18] )
      {
        *((_DWORD *)this + 5) -= CTravelEntry::ListSize(v7[18]);
        *(_DWORD *)(*((_DWORD *)this + 6) + 76) |= 2u;
        v7 = (CTravelEntry **)*((_DWORD *)this + 6);
      }
      CTravelEntry::SetNext((CTravelEntry *)v7, v6);
      if ( *((_DWORD *)this + 10) )
      {
        *((_DWORD *)this + 10) = 0;
        *((_DWORD *)v6 + 19) |= 1u;
      }
    }
    else
    {
      *((_DWORD *)this + 8) = v5;
    }
    *((_DWORD *)this + 5) += CTravelEntry::Size(v6);
    *((_DWORD *)this + 9) = 0;
    *((_DWORD *)this + 6) = v6;
  }
  return v6 != 0 ? 0 : -2147024882;
}
