/*
 * XREFs of ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x180033860
 * Callers:
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x1800296B0 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 *     ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ @ 0x180031A18 (-_SaveSettings@CProperTreeModuleInner@@AEAAJXZ.c)
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x18003362C (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x180034E84 (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x180050520 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_SaveToStream@CDetailsContainer@@AEAAJXZ @ 0x18043FB90 (-_SaveToStream@CDetailsContainer@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CElementWithSite::GetPersistStream(IUnknown **this, unsigned int a2, int a3, struct IStream **a4)
{
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rbx
  ATOM ID; // ax
  signed int LastError; // eax
  void *ppvOut; // [rsp+40h] [rbp-258h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-248h] BYREF

  *a4 = 0LL;
  v8 = IUnknown_QueryService(this[27], &IID_IFrameManager, &GUID_31e4fa78_02b4_419f_9430_7b7585237c77, &ppvOut);
  if ( v8 >= 0 )
  {
    v9 = ((__int64 (__fastcall *)(IUnknown **))(*this)[35].lpVtbl)(this);
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 64LL))(v9);
    ID = DirectUI::Element::GetID((DirectUI::Element *)this);
    if ( GetAtomNameW(ID, Buffer, 260) )
    {
      v8 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, WCHAR *, int, struct IStream **))(*(_QWORD *)ppvOut + 40LL))(
             ppvOut,
             a2,
             v10,
             Buffer,
             a3,
             a4);
    }
    else
    {
      LastError = GetLastError();
      v8 = LastError;
      if ( LastError > 0 )
        v8 = (unsigned __int16)LastError | 0x80070000;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v8;
}
