/*
 * XREFs of ?Open@CFontPropertySetStg@@UAGJABU_GUID@@KPAPAUIPropertyStorage@@@Z @ 0x69BBC230
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __stdcall CFontPropertySetStg::Open(
        CFontPropertySetStg *this,
        IPropertyStorage_vtbl *a2,
        unsigned int a3,
        struct IPropertyStorage **a4)
{
  unsigned int v4; // esi
  HANDLE ProcessHeap; // eax
  struct IPropertyStorage *v7; // ecx
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-20h]
  const struct _GUID *v10; // [esp+4h] [ebp-18h]
  _BYTE v11[16]; // [esp+Ch] [ebp-10h] BYREF

  v4 = 0;
  *a4 = 0;
  while ( !IsEqualGUID((const struct _GUID *)HIDWORD(v9), v10) )
  {
    v4 += 4;
    if ( v4 >= 0x24 )
      return -2147287038;
  }
  LODWORD(v9) = 16;
  ProcessHeap = GetProcessHeap();
  v7 = (struct IPropertyStorage *)HeapAlloc(ProcessHeap, 8u, v9);
  if ( !v7 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v7->__vftable = (IPropertyStorage_vtbl *)&CFontPropertyStg::`vftable';
  v7[1].__vftable = (IPropertyStorage_vtbl *)1;
  v7[2].__vftable = a2;
  v7[3].__vftable = (IPropertyStorage_vtbl *)this;
  _InterlockedIncrement((volatile signed __int32 *)this + 3);
  *a4 = v7;
  return 0;
}
