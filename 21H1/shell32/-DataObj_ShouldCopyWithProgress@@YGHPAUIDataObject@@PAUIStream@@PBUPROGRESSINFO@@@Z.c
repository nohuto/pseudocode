/*
 * XREFs of ?DataObj_ShouldCopyWithProgress@@YGHPAUIDataObject@@PAUIStream@@PBUPROGRESSINFO@@@Z @ 0x69C06F91
 * Callers:
 *     _DataObj_SaveToFile@20 @ 0x69C0710A (_DataObj_SaveToFile@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IUnknown_SupportsInterface@8 @ 0x69C075A6 (_IUnknown_SupportsInterface@8.c)
 */

BOOL __userpurge DataObj_ShouldCopyWithProgress@<eax>(
        int a1@<edx>,
        void *a2@<ecx>,
        struct IDataObject *a3,
        struct IStream *a4,
        const struct PROGRESSINFO *a5)
{
  unsigned int v8[19]; // [esp+8h] [ebp-54h] BYREF

  return *(_QWORD *)&a3[4].__vftable
      || !FindWindowW(L"VslToolTipWindow", (LPCWSTR)((int)a3[5].__vftable | (int)a3[4].__vftable))
      || IUnknown_SupportsInterface(a2, (unsigned int)&IID_IDataObjectAsyncCapability)
      || IUnknown_SupportsInterface(a2, (unsigned int)&IID_IPersist)
      || (*(int (__thiscall **)(_DWORD, int, unsigned int *, int))(*(_DWORD *)a1 + 48))(
           *(_DWORD *)(*(_DWORD *)a1 + 48),
           a1,
           v8,
           1) != -2147467263;
}
