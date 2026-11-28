/*
 * XREFs of ?GetCategory@CMergedCategorizer@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69B63360
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z @ 0x69B67130 (-_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z.c)
 */

int __stdcall CMergedCategorizer::GetCategory(
        CMergedCategorizer *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  CMergedCategorizer *v4; // ecx
  int result; // eax
  unsigned int *v6; // esi
  unsigned int i; // ebx
  struct CMergedFldrNamespace *v8; // [esp+0h] [ebp-Ch] BYREF
  unsigned int v9; // [esp+4h] [ebp-8h] BYREF
  unsigned __int16 v10; // [esp+8h] [ebp-4h] BYREF
  const struct _ITEMID_CHILD *const *v11; // [esp+1Ch] [ebp+10h]

  v4 = this;
  result = -2147024891;
  if ( *((_DWORD *)this + 3) )
  {
    if ( a2 )
    {
      v6 = a4;
      v11 = (const struct _ITEMID_CHILD *const *)((char *)a3 - (char *)a4);
      do
      {
        *v6 = -1;
        for ( i = 0;
              CMergedFolder::_GetSubPidl(
                *((CMergedFolder **)v4 + 3),
                *(const struct _ITEMID_CHILD **)((char *)v6 + (_DWORD)v11),
                i,
                &v9,
                &v10,
                0,
                &v8) >= 0;
              ++i )
        {
          if ( (v10 & 1) == 0 )
          {
            *v6 = v9;
            if ( (*((_DWORD *)v8 + 6) & 0x1800) != 0 )
              break;
          }
          v4 = this;
        }
        v4 = this;
        ++v6;
        --a2;
      }
      while ( a2 );
    }
    return 0;
  }
  return result;
}
