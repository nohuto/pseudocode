/*
 * XREFs of _lambda_a2c033d25485d9ed96394aab7898f4ec_::__lambda_a2c033d25485d9ed96394aab7898f4ec_ @ 0x1014C8F1
 * Callers:
 *     ?ProcessCreativeEvent@@YGJW4CreativeEventType@ContentManagement@@PAUHSTRING__@@@Z @ 0x1039DAD8 (-ProcessCreativeEvent@@YGJW4CreativeEventType@ContentManagement@@PAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_a2c033d25485d9ed96394aab7898f4ec_::__lambda_a2c033d25485d9ed96394aab7898f4ec_(_DWORD *this)
{
  int v1; // edx
  int result; // eax

  v1 = this[1];
  if ( v1 )
  {
    this[1] = 0;
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return result;
}
