/*
 * XREFs of ??R?$function@$$A6GJPAGIPAI@Z@wistd@@QBEJPAGIPAI@Z @ 0x103BF2F5
 * Callers:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6GJPAGIPAI@Z@wistd@@@Z @ 0x100F7341 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXP.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall wistd::function<long __stdcall (unsigned short *,unsigned int,unsigned int *)>::operator()(
        _DWORD *this,
        char a2,
        char a3,
        char a4)
{
  int v4; // edi

  v4 = this[16];
  if ( !v4 )
    __fastfail(7u);
  return (*(int (__thiscall **)(int, char *, char *, char *))(*(_DWORD *)v4 + 16))(v4, &a2, &a3, &a4);
}
