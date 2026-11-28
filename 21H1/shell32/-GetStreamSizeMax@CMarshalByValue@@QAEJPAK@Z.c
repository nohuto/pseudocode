/*
 * XREFs of ?GetStreamSizeMax@CMarshalByValue@@QAEJPAK@Z @ 0x69BD26E9
 * Callers:
 *     ?GetMarshalSizeMax@CMarshalByValue@@UAGJABU_GUID@@PAXK1KPAK@Z @ 0x69BD23F0 (-GetMarshalSizeMax@CMarshalByValue@@UAGJABU_GUID@@PAXK1KPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CMarshalByValue::GetStreamSizeMax(CMarshalByValue *this, unsigned int *a2)
{
  int v2; // ecx
  unsigned int v4[2]; // [esp+8h] [ebp-Ch] BYREF

  *a2 = 0;
  v2 = (*(int (__thiscall **)(_DWORD, CMarshalByValue *, unsigned int *))(*(_DWORD *)this + 48))(
         *(_DWORD *)(*(_DWORD *)this + 48),
         this,
         v4);
  if ( v2 >= 0 )
  {
    if ( v4[1] )
      return -2147418113;
    else
      *a2 = v4[0];
  }
  return v2;
}
