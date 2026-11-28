/*
 * XREFs of _CSortGroupsDescendingCommand_CreateInstance@12 @ 0x69B1A050
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstanceWithParams_CSortOrderCommand_enum_SORTORDERTYPE_enum_tagSORTDIRECTION_ @ 0x69B180DD (CreateInstanceWithParams_CSortOrderCommand_enum_SORTORDERTYPE_enum_tagSORTDIRECTION_.c)
 */

int __stdcall CSortGroupsDescendingCommand_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  int v4; // [esp+0h] [ebp-8h] BYREF
  int v5; // [esp+4h] [ebp-4h] BYREF

  *a3 = 0;
  if ( a1 )
    return -2147221232;
  v5 = -1;
  v4 = 1;
  return CreateInstanceWithParams_CSortOrderCommand_enum_SORTORDERTYPE_enum_tagSORTDIRECTION_(&v4, &v5, a2, a3);
}
