/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@EAEXXZ @ 0x101BB370
 * Callers:
 *     <none>
 * Callees:
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::_Destroy(
        _DWORD *this)
{
  int result; // eax
  void (__stdcall *v2)(LPVOID); // [esp+0h] [ebp-8h] BYREF
  int v3; // [esp+4h] [ebp-4h] BYREF

  result = this[3];
  if ( result )
  {
    v3 = this[3];
    v2 = CoTaskMemFree;
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  }
  return result;
}
