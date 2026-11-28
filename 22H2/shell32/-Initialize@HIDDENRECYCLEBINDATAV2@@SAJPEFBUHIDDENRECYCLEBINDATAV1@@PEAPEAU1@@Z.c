/*
 * XREFs of ?Initialize@HIDDENRECYCLEBINDATAV2@@SAJPEFBUHIDDENRECYCLEBINDATAV1@@PEAPEAU1@@Z @ 0x18034245C
 * Callers:
 *     ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x180344F84 (-_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B4840 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B486C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall HIDDENRECYCLEBINDATAV2::Initialize(
        const struct HIDDENRECYCLEBINDATAV1 *a1,
        struct HIDDENRECYCLEBINDATAV2 **a2)
{
  void *v4; // rcx
  int v5; // edi
  LPVOID v6; // rbx
  void *v7; // rcx
  struct HIDDENRECYCLEBINDATAV2 *v8; // rax
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  v5 = CTCoAllocPolicy::Alloc(a1, 1, 0x28uLL, &pv);
  v6 = pv;
  if ( v5 >= 0 )
  {
    *(_DWORD *)pv = 65576;
    *((_DWORD *)v6 + 1) = *((_DWORD *)a1 + 1);
    *((_QWORD *)v6 + 1) = *((_QWORD *)a1 + 1);
    *((_QWORD *)v6 + 2) = *((_QWORD *)a1 + 2);
    v5 = _AllocArray<unsigned short,CTCoAllocPolicy>(v4, 1u, 0x104uLL, (void **)v6 + 3);
    if ( v5 >= 0 )
    {
      ualstrcpynW(*((_QWORD *)v6 + 3), (char *)a1 + 24, 260LL);
      v5 = _AllocArray<unsigned short,CTCoAllocPolicy>(v7, 1u, 0x104uLL, (void **)v6 + 4);
      if ( v5 >= 0 )
      {
        ualstrcpynW(*((_QWORD *)v6 + 4), (char *)a1 + 544, 260LL);
        v8 = (struct HIDDENRECYCLEBINDATAV2 *)v6;
        v6 = 0LL;
        *a2 = v8;
      }
    }
  }
  CoTaskMemFree(v6);
  return (unsigned int)v5;
}
