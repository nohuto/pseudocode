/*
 * XREFs of ?OnCreating@CRegistryVerbsContextMenu@@UEAAJPEAUICreateProcessInputs@@@Z @ 0x180112E00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::OnCreating(
        CRegistryVerbsContextMenu *this,
        struct ICreateProcessInputs *a2)
{
  int v2; // eax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v2 = *((_DWORD *)this + 36);
  if ( ((v2 & 0x400) == 0 || (v2 & 0x4000000) != 0)
    && ((__int64 (__fastcall *)(struct ICreateProcessInputs *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_c09ec04e_f88d_411d_9269_1e327886a4be,
         &v6) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 40LL))(v6, 1LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 5),
         &GUID_c2b937a9_3110_4398_8a56_f34c6342d244,
         &GUID_c2b937a9_3110_4398_8a56_f34c6342d244,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, struct ICreateProcessInputs *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
