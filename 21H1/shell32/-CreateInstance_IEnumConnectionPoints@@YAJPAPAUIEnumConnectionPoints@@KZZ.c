/*
 * XREFs of ?CreateInstance_IEnumConnectionPoints@@YAJPAPAUIEnumConnectionPoints@@KZZ @ 0x69CBC7E5
 * Callers:
 *     ?EnumConnectionPoints@CExplorerBrowser@@UAGJPAPAUIEnumConnectionPoints@@@Z @ 0x69AAF320 (-EnumConnectionPoints@CExplorerBrowser@@UAGJPAPAUIEnumConnectionPoints@@@Z.c)
 *     ?EnumConnectionPoints@CShellFolderView@@UAGJPAPAUIEnumConnectionPoints@@@Z @ 0x69CC60A0 (-EnumConnectionPoints@CShellFolderView@@UAGJPAPAUIEnumConnectionPoints@@@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69A5C894 (-Alloc@CTGlobalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ??0CStandardEnum@@QAE@ABU_GUID@@HHHPAXP6GX1PBXK@Z@Z @ 0x69CBC618 (--0CStandardEnum@@QAE@ABU_GUID@@HHHPAXP6GX1PBXK@Z@Z.c)
 */

int __usercall CreateInstance_IEnumConnectionPoints@<eax>(
        void **a1@<ebx>,
        unsigned int a2@<edi>,
        struct IEnumConnectionPoints **a3,
        unsigned int a4,
        ...)
{
  int result; // eax
  struct IEnumConnectionPoints *v5; // edi
  unsigned __int64 v6; // rax
  unsigned int v7; // ecx
  _DWORD *v8; // edx
  unsigned int *v9; // ebx
  CStandardEnum *v10; // eax
  void *v12; // [esp+4h] [ebp-8h] BYREF
  HGLOBAL hMem; // [esp+8h] [ebp-4h] BYREF

  if ( !a3 )
    return -2147467261;
  v5 = 0;
  v6 = 4LL * a4;
  *a3 = 0;
  hMem = 0;
  result = ULongLongToULong(v6, (unsigned int *)&v12);
  if ( result >= 0 )
  {
    result = CTGlobalAllocPolicy::Alloc(64, v12, &hMem, a2, a1);
    if ( result >= 0 )
    {
      v7 = a4;
      v8 = hMem;
      if ( a4 )
      {
        v9 = &a4;
        do
        {
          *v8++ = *++v9;
          --v7;
        }
        while ( v7 );
      }
      v10 = (CStandardEnum *)operator new(0x34u);
      if ( v10 )
        v5 = (struct IEnumConnectionPoints *)CStandardEnum::CStandardEnum(
                                               v10,
                                               &IID_IEnumConnectionPoints,
                                               1,
                                               a4,
                                               4,
                                               hMem,
                                               (void (__stdcall *)(void *, const void *, unsigned int))CopyAndAddRefObject);
      *a3 = v5;
      if ( v5 )
      {
        return 0;
      }
      else
      {
        GlobalFree(hMem);
        return -2147024882;
      }
    }
  }
  return result;
}
