/*
 * XREFs of ?Initialize@PackagedApplicationExecuteCommand@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x18018C1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180063BE0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

__int64 __fastcall PackagedApplicationExecuteCommand::Initialize(
        PackagedApplicationExecuteCommand *this,
        unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  char *v3; // rcx
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (char *)this + 16;
  try
  {
    std::wstring::assign(v3, a2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x33,
                           (__int64)"shell\\twinui\\centennial\\activationhandler.cpp",
                           v4);
  }
  return result;
}
