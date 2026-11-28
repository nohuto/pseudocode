/*
 * XREFs of ?Initialize@CSHEnumClassesOfCategories@@IAEJKPBU_GUID@@K0@Z @ 0x69AD5321
 * Callers:
 *     _SHEnumClassesOfCategories@20 @ 0x69AD5C30 (_SHEnumClassesOfCategories@20.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

int __thiscall CSHEnumClassesOfCategories::Initialize(
        CSHEnumClassesOfCategories *this,
        unsigned int a2,
        const struct _GUID *Src,
        unsigned int a4,
        const struct _GUID *a5)
{
  bool v6; // zf
  HANDLE ProcessHeap; // eax
  void *v8; // eax
  HANDLE v9; // eax
  void *v10; // eax
  void *v12; // ecx
  SIZE_T v13; // [esp-4h] [ebp-1Ch]
  size_t v14; // [esp-4h] [ebp-1Ch]
  size_t v15; // [esp-4h] [ebp-1Ch]
  _BYTE v16[12]; // [esp+Ch] [ebp-Ch] BYREF

  if ( *((_DWORD *)this + 3) || *((_DWORD *)this + 6) || *((_DWORD *)this + 7) )
    return 1;
  if ( a2 )
    v6 = Src == 0;
  else
    v6 = a4 == 0;
  if ( !v6 && (!a4 || a5) )
  {
    if ( a2 )
    {
      LODWORD(v13) = (unsigned __int64)a2 >> 28 != 0 ? -1 : 16 * a2;
      ProcessHeap = GetProcessHeap();
      v8 = HeapAlloc(ProcessHeap, 8u, v13);
      if ( !v8 )
        goto LABEL_19;
      *((_DWORD *)this + 6) = v8;
      LODWORD(v14) = 16 * a2;
      memcpy(v8, Src, v14);
    }
    *((_DWORD *)this + 4) = a2;
    if ( !a4 )
    {
LABEL_16:
      *((_DWORD *)this + 5) = a4;
      return 0;
    }
    LODWORD(v13) = (unsigned __int64)a4 >> 28 != 0 ? -1 : 16 * a4;
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, v13);
    if ( v10 )
    {
      *((_DWORD *)this + 7) = v10;
      LODWORD(v15) = 16 * a4;
      memcpy(v10, a5, v15);
      goto LABEL_16;
    }
LABEL_19:
    std::bad_alloc::bad_alloc((std::bad_alloc *)v16);
    _CxxThrowException(v12, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  return -2147024809;
}
