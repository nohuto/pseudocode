/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14002F844
 * Callers:
 *     ??1RegDeleteStackFrame@@QEAA@XZ @ 0x14003CBE0 (--1RegDeleteStackFrame@@QEAA@XZ.c)
 *     ?SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z @ 0x14003D37C (-SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z.c)
 *     _lambda_8ef4991a5d062220c31ccf3f285c5be2_::operator() @ 0x140048AC4 (_lambda_8ef4991a5d062220c31ccf3f285c5be2_--operator().c)
 *     _UsoCommitHelper::GetRegValue_::_1_::dtor$0 @ 0x14004B5DC (_UsoCommitHelper--GetRegValue_--_1_--dtor$0.c)
 *     _UsoCommitHelper::RemoveCommitStatusKey_::_1_::dtor$0 @ 0x14004B5EE (_UsoCommitHelper--RemoveCommitStatusKey_--_1_--dtor$0.c)
 *     _UsoCommitHelper::SetAndModifyShutdownFlags_::_1_::dtor$0 @ 0x14009A8F1 (_UsoCommitHelper--SetAndModifyShutdownFlags_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(
        HKEY *a1)
{
  HKEY v1; // rcx
  LSTATUS result; // eax

  v1 = *a1;
  if ( v1 )
    return RegCloseKey(v1);
  return result;
}
