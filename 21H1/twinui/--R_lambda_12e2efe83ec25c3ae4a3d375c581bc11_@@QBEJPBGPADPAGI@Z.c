/*
 * XREFs of ??R_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@QBEJPBGPADPAGI@Z @ 0x103D3FF5
 * Callers:
 *     ??$_InitializeHelper@V_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@Z @ 0x103D3F8A (--$_InitializeHelper@V_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@-$NativeString@V-$LocalMemPoli.c)
 * Callees:
 *     ?StringCchVPrintfW@@YGJPAGIPBGPAD@Z @ 0x100EDFA1 (-StringCchVPrintfW@@YGJPAGIPBGPAD@Z.c)
 */

int __thiscall _lambda_12e2efe83ec25c3ae4a3d375c581bc11_::operator()(
        char *this,
        unsigned __int16 *a2,
        unsigned int a3,
        int a4,
        int a5)
{
  int v5; // eax
  int v6; // esi
  const unsigned __int16 *v8; // [esp+0h] [ebp-8h]
  int Value; // [esp+4h] [ebp-4h] BYREF

  __set_errno(0);
  v5 = StringCchVPrintfW(a2, a3, v8, (char *)Value);
  v6 = -2147024774;
  if ( v5 != -2147024774 )
    return v5;
  __get_errno(&Value);
  if ( Value == 22 )
    return -2147024809;
  return v6;
}
