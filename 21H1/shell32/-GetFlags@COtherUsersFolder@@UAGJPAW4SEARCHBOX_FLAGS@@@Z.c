/*
 * XREFs of ?GetFlags@COtherUsersFolder@@UAGJPAW4SEARCHBOX_FLAGS@@@Z @ 0x69B68E90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentHomeGroupBarrierLayout@@YGJPAW4tagLAYOUTTYPE@@@Z @ 0x69CED55E (-GetCurrentHomeGroupBarrierLayout@@YGJPAW4tagLAYOUTTYPE@@@Z.c)
 */

int __stdcall COtherUsersFolder::GetFlags(COtherUsersFolder *this, enum SEARCHBOX_FLAGS *a2)
{
  enum tagLAYOUTTYPE *v3; // [esp+0h] [ebp-8h]

  *(_DWORD *)a2 = 0;
  if ( GetCurrentHomeGroupBarrierLayout(v3) >= 0 )
    *(_DWORD *)a2 |= 2u;
  return 0;
}
