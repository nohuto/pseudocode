/*
 * XREFs of ?GetPaneState@COtherUsersFolder@@UAGJABU_GUID@@PAK@Z @ 0x69B69140
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?GetCurrentHomeGroupBarrierLayout@@YGJPAW4tagLAYOUTTYPE@@@Z @ 0x69CED55E (-GetCurrentHomeGroupBarrierLayout@@YGJPAW4tagLAYOUTTYPE@@@Z.c)
 */

int __stdcall COtherUsersFolder::GetPaneState(COtherUsersFolder *this, const struct _GUID *a2, unsigned int *a3)
{
  const struct _GUID *v4; // [esp+0h] [ebp-8h]
  const struct _GUID *v5; // [esp+0h] [ebp-8h]
  enum tagLAYOUTTYPE *v6; // [esp+0h] [ebp-8h]
  const struct _GUID *v7; // [esp+4h] [ebp-4h]
  const struct _GUID *v8; // [esp+4h] [ebp-4h]

  *a3 = 0;
  if ( IsEqualGUID(v4, v7) )
  {
    *a3 = 1;
  }
  else if ( IsEqualGUID(v5, v8) && GetCurrentHomeGroupBarrierLayout(v6) >= 0 )
  {
    *a3 = 131074;
  }
  return 0;
}
