/*
 * XREFs of ?GetState@CHomeGroupCommandState@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B69660
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentHomeGroupBarrierLayout@@YGJPAW4tagLAYOUTTYPE@@@Z @ 0x69CED55E (-GetCurrentHomeGroupBarrierLayout@@YGJPAW4tagLAYOUTTYPE@@@Z.c)
 */

int __stdcall CHomeGroupCommandState::GetState(
        CHomeGroupCommandState *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  enum tagLAYOUTTYPE *v5; // [esp+0h] [ebp-8h]
  int v6; // [esp+4h] [ebp-4h]

  *a4 = 0;
  if ( GetCurrentHomeGroupBarrierLayout(v5) >= 0 && v6 >= 21 && (v6 <= 22 || v6 == 24 || v6 == 26) )
    *a4 = 1;
  return 0;
}
