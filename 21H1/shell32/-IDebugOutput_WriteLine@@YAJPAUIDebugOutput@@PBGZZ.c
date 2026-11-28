/*
 * XREFs of ?IDebugOutput_WriteLine@@YAJPAUIDebugOutput@@PBGZZ @ 0x69A40A5A
 * Callers:
 *     ??1CDumpObject@@QAE@XZ @ 0x69A3B02A (--1CDumpObject@@QAE@XZ.c)
 *     ?Init@CDumpObject@@QAEXPAUIDebugOutput@@PBGH@Z @ 0x69A40F3D (-Init@CDumpObject@@QAEXPAUIDebugOutput@@PBGH@Z.c)
 *     ?DumpContents@CItemStore@@UAGJHPAUIDebugOutput@@PA_K@Z @ 0x69B95C40 (-DumpContents@CItemStore@@UAGJHPAUIDebugOutput@@PA_K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchVPrintfW@@YGJPAGIPBGPAD@Z @ 0x69906EBD (-StringCchVPrintfW@@YGJPAGIPBGPAD@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int IDebugOutput_WriteLine(struct IDebugOutput *a1, unsigned __int16 *a2, ...)
{
  int result; // eax
  const unsigned __int16 *v3; // [esp+0h] [ebp-210h]
  unsigned int v4[130]; // [esp+4h] [ebp-20Ch] BYREF
  va_list va; // [esp+220h] [ebp+10h] BYREF

  va_start(va, a2);
  result = StringCchVPrintfW(a2, (unsigned int)va, v3, (char *)v4[0]);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, struct IDebugOutput *, unsigned int *))(*(_DWORD *)a1 + 12))(
             *(_DWORD *)(*(_DWORD *)a1 + 12),
             a1,
             v4);
  return result;
}
