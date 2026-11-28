/*
 * XREFs of ?SHWaitOp_Create@@YGPAXKPBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x698EFFAF
 * Callers:
 *     _SignalFileOpen@4 @ 0x698EFF00 (_SignalFileOpen@4.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

void *__userpurge SHWaitOp_Create@<eax>(
        const void *a1@<edx>,
        int a2@<esi>,
        DWORD dwProcessId,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        unsigned int a5)
{
  unsigned int v6; // eax
  void *v7; // edi
  HANDLE v8; // eax
  _DWORD *v9; // eax
  void *v10; // esi
  size_t v12; // [esp-8h] [ebp-18h]
  const struct _ITEMIDLIST_RELATIVE *v13; // [esp+0h] [ebp-10h]
  unsigned int *v14; // [esp+4h] [ebp-Ch]
  unsigned int Size; // [esp+8h] [ebp-8h]
  DWORD Size_4; // [esp+Ch] [ebp-4h] BYREF

  if ( a1 )
    v6 = ILGetSizeAndDepth(v13, v14);
  else
    v6 = 0;
  Size = v6;
  v7 = 0;
  if ( SizeTAdd((unsigned int)&Size_4, (unsigned int)v13, v14) >= 0 )
  {
    v8 = SHAllocShared(0, Size_4, dwProcessId);
    v7 = v8;
    if ( v8 )
    {
      HIDWORD(v12) = a2;
      v9 = SHLockShared(v8, dwProcessId);
      v10 = v9;
      if ( v9 )
      {
        v9[2] = 0;
        v9[3] = 0;
        v9[4] = 0;
        *v9 = Size_4;
        v9[1] = 8;
        if ( a1 )
        {
          LODWORD(v12) = Size;
          memcpy(v9 + 5, a1, v12);
        }
        SHUnlockShared(v10);
      }
      else
      {
        SHFreeShared(v7, dwProcessId);
        return 0;
      }
    }
  }
  return v7;
}
