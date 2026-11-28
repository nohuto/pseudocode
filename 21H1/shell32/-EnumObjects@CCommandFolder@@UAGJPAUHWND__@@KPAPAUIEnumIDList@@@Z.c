/*
 * XREFs of ?EnumObjects@CCommandFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x698F49A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CEnumAny@UIEnumUICommand@@PAUIUICommand@@@@UAGKXZ @ 0x698C71A0 (-Release@-$CEnumAny@UIEnumUICommand@@PAUIUICommand@@@@UAGKXZ.c)
 *     ??0CCommandFolderEnum@@QAE@KPAVCCommandFolder@@@Z @ 0x698F4A17 (--0CCommandFolderEnum@@QAE@KPAVCCommandFolder@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CCommandFolder::EnumObjects(CCommandFolder *this, HWND a2, unsigned int a3, struct IEnumIDList **ppv)
{
  HANDLE ProcessHeap; // eax
  CCommandFolderEnum *v5; // eax
  CCommandFolderEnum *v6; // eax
  CCommandFolderEnum *v7; // edi
  HRESULT v8; // esi
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-1Ch]
  _BYTE v12[16]; // [esp+8h] [ebp-10h] BYREF

  LODWORD(v11) = 32;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v5 = (CCommandFolderEnum *)HeapAlloc(ProcessHeap, 8u, v11);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CCommandFolderEnum::CCommandFolderEnum(v5, a3, this);
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  v8 = QISearch(
         v6,
         &`CCommandFolderEnum::QueryInterface'::`2'::qit,
         &_GUID_000214f2_0000_0000_c000_000000000046,
         (void **)ppv);
  CEnumAny<IEnumUICommand,IUICommand *>::Release(v7);
  return v8;
}
