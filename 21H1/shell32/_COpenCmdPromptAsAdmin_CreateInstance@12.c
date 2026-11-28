/*
 * XREFs of _COpenCmdPromptAsAdmin_CreateInstance@12 @ 0x69B5AFC0
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstance_COpenCmdPromptAsAdmin_ @ 0x69B59D3D (CreateInstance_COpenCmdPromptAsAdmin_.c)
 */

int __stdcall COpenCmdPromptAsAdmin_CreateInstance(int a1, int a2, _DWORD *a3)
{
  *a3 = 0;
  if ( a1 )
    return -2147221232;
  else
    return CreateInstance_COpenCmdPromptAsAdmin_(a2, a3);
}
