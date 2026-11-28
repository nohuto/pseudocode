/*
 * XREFs of ?IsBurner@CMtPtLocal@@UAEHXZ @ 0x69B57380
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CMtPtLocal::IsBurner(CMtPtLocal *this)
{
  int v1; // ebx
  unsigned int v3; // [esp+Ch] [ebp-Ch] BYREF
  int v4; // [esp+10h] [ebp-8h] BYREF

  v1 = 0;
  if ( (*(int (__thiscall **)(CMtPtLocal *, int *, unsigned int *))(*(_DWORD *)this + 128))(this, &v4, &v3) >= 0 )
    return v4 & 0x60F3E6;
  return v1;
}
