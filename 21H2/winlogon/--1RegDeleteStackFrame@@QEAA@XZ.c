/*
 * XREFs of ??1RegDeleteStackFrame@@QEAA@XZ @ 0x14003CBE0
 * Callers:
 *     ??_ERegDeleteStackFrame@@QEAAPEAXI@Z @ 0x14003CC5C (--_ERegDeleteStackFrame@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??$invoke@P6AXPEAX@ZAEAPEAG@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAG@Z @ 0x140034FCC (--$invoke@P6AXPEAX@ZAEAPEAG@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAG@Z.c)
 */

void __fastcall RegDeleteStackFrame::~RegDeleteStackFrame(RegDeleteStackFrame *this)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  void (__fastcall *v3)(void *); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_QWORD *)this + 1) )
  {
    v2 = *((_QWORD *)this + 1);
    v3 = MemoryFree;
    wistd::invoke<void (*)(void *),unsigned short * &>((__int64 (__fastcall **)(_QWORD))&v3, &v2);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((HKEY *)this);
}
