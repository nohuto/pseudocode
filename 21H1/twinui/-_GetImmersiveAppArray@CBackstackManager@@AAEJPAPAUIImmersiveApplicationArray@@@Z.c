/*
 * XREFs of ?_GetImmersiveAppArray@CBackstackManager@@AAEJPAPAUIImmersiveApplicationArray@@@Z @ 0x101055EE
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z @ 0x10105160 (-GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z.c)
 *     ?ClearBackstack@CBackstackManager@@UAGJXZ @ 0x101D4F30 (-ClearBackstack@CBackstackManager@@UAGJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CBackstackManager::_GetImmersiveAppArray(
        CBackstackManager *this,
        struct IImmersiveApplicationArray **a2)
{
  int result; // eax
  int v3; // ecx

  result = -2147019873;
  *a2 = 0;
  v3 = *((_DWORD *)this + 17);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, struct IImmersiveApplicationArray **))(*(_DWORD *)v3 + 12))(
             *(_DWORD *)(*(_DWORD *)v3 + 12),
             v3,
             a2);
  return result;
}
