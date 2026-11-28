/*
 * XREFs of ?InitializeFromParameters@CCommandStoreShimBase@@QAEJPAGU_GUID@@@Z @ 0x69B3029C
 * Callers:
 *     ?Initialize@CExplorerCommandOverIContextMenu@@UAGJPBGPAUIPropertyBag@@@Z @ 0x69B301C0 (-Initialize@CExplorerCommandOverIContextMenu@@UAGJPBGPAUIPropertyBag@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CCommandStoreShimBase::InitializeFromParameters(
        CCommandStoreShimBase *this,
        unsigned __int16 *a2,
        struct _GUID a3)
{
  int result; // eax

  result = *((_DWORD *)this + 18) != 0 ? 0 : -2147467259;
  if ( !*((_DWORD *)this + 18) )
  {
    CoTaskMemFree(*((LPVOID *)this + 17));
    result = 0;
    *((_DWORD *)this + 17) = 0;
    *((_DWORD *)this + 13) = a3.Data1;
    *((_DWORD *)this + 18) = 1;
    *((_DWORD *)this + 14) = *(_DWORD *)&a3.Data2;
    *((_DWORD *)this + 15) = *(_DWORD *)a3.Data4;
    *((_DWORD *)this + 16) = *(_DWORD *)&a3.Data4[4];
  }
  return result;
}
