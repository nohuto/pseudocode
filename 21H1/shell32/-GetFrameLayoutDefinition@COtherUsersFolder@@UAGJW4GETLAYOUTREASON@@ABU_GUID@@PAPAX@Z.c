/*
 * XREFs of ?GetFrameLayoutDefinition@COtherUsersFolder@@UAGJW4GETLAYOUTREASON@@ABU_GUID@@PAPAX@Z @ 0x69B68EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateCommonFrame@@YGJPAUIShellFolder@@W4tagLAYOUTTYPE@@ABU_GUID@@PAPAX@Z @ 0x698B5C91 (-CreateCommonFrame@@YGJPAUIShellFolder@@W4tagLAYOUTTYPE@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetCurrentHomeGroupBarrierLayout@@YGJPAW4tagLAYOUTTYPE@@@Z @ 0x69CED55E (-GetCurrentHomeGroupBarrierLayout@@YGJPAW4tagLAYOUTTYPE@@@Z.c)
 */

int __stdcall COtherUsersFolder::GetFrameLayoutDefinition(int a1, int a2, IID *a3, void **a4)
{
  int result; // eax
  int v5; // ecx
  enum tagLAYOUTTYPE *v6; // [esp+0h] [ebp-8h]
  int v7; // [esp+4h] [ebp-4h]

  *a4 = 0;
  result = GetCurrentHomeGroupBarrierLayout(v6);
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( result >= 0 )
        return -2147467262;
      else
        return CreateCommonFrame(v5, 27, a3, a4);
    }
  }
  else if ( result >= 0 )
  {
    return CreateCommonFrame(v5, v7, a3, a4);
  }
  return result;
}
