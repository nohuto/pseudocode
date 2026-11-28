/*
 * XREFs of _SHEnumClassesOfCategories@20 @ 0x69AD5C30
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Initialize@CSHEnumClassesOfCategories@@IAEJKPBU_GUID@@K0@Z @ 0x69AD5321 (-Initialize@CSHEnumClassesOfCategories@@IAEJKPBU_GUID@@K0@Z.c)
 *     ?Release@CSHEnumClassesOfCategories@@UAGKXZ @ 0x69AD5590 (-Release@CSHEnumClassesOfCategories@@UAGKXZ.c)
 */

int __userpurge SHEnumClassesOfCategories@<eax>(
        int a1@<esi>,
        unsigned int a2,
        struct _GUID *Src,
        unsigned int a4,
        struct _GUID *a5,
        CSHEnumClassesOfCategories **a6)
{
  int result; // eax
  HANDLE ProcessHeap; // eax
  CSHEnumClassesOfCategories *v8; // eax
  CSHEnumClassesOfCategories *v9; // esi
  int v10; // ebx
  void *v11; // ecx
  SIZE_T v12; // [esp-Ch] [ebp-1Ch]
  _BYTE v13[12]; // [esp+4h] [ebp-Ch] BYREF

  if ( !a6 )
    return -2147024809;
  HIDWORD(v12) = a1;
  LODWORD(v12) = 32;
  *a6 = 0;
  ProcessHeap = GetProcessHeap();
  v8 = (CSHEnumClassesOfCategories *)HeapAlloc(ProcessHeap, 8u, v12);
  v9 = v8;
  if ( !v8 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v8 = &CSHEnumClassesOfCategories::`vftable';
  *((_DWORD *)v8 + 1) = 1;
  *((_DWORD *)v8 + 2) = 0;
  *((_DWORD *)v8 + 3) = 0;
  *((_DWORD *)v8 + 4) = 0;
  *((_DWORD *)v8 + 5) = 0;
  *((_DWORD *)v8 + 6) = 0;
  *((_DWORD *)v8 + 7) = 0;
  result = CSHEnumClassesOfCategories::Initialize(v8, a2, Src, a4, a5);
  v10 = result;
  if ( result >= 0 )
  {
    *a6 = v9;
  }
  else
  {
    CSHEnumClassesOfCategories::Release(v9);
    return v10;
  }
  return result;
}
