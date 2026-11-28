/*
 * XREFs of ?UIActivateDBC@CMenuSite@@UAGJK@Z @ 0x69CD0FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CMenuSite::UIActivateDBC(CMenuSite *this, unsigned int a2)
{
  int v2; // edx
  int v3; // ecx

  v2 = 0;
  v3 = *((_DWORD *)this + 10);
  if ( v3 )
    return (*(int (__fastcall **)(_DWORD, _DWORD, int, bool))(*(_DWORD *)v3 + 20))(
             *(_DWORD *)(*(_DWORD *)v3 + 20),
             0,
             v3,
             a2 != 0);
  return v2;
}
