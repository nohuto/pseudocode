/*
 * XREFs of ?_HandleBadAttributes@CFSTransfer@@AAEJXZ @ 0x69C18293
 * Callers:
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AAEJJK@Z @ 0x69C182DD (-_HandleBaseApiErrorsDest@CFSTransfer@@AAEJJK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CFSTransfer::_HandleBadAttributes(CFSTransfer *this)
{
  int v2; // edi
  const WCHAR *v3; // eax
  DWORD FileAttributesW; // eax
  DWORD v5; // ebx

  v2 = 2555907;
  v3 = (const WCHAR *)*((_DWORD *)this + 38);
  if ( v3 )
  {
    FileAttributesW = GetFileAttributesW(v3);
    v5 = FileAttributesW;
    if ( FileAttributesW != -1
      && (FileAttributesW & 7) != 0
      && SetFileAttributesW(*((LPCWSTR *)this + 38), FileAttributesW & 0xFFFFFFF8) )
    {
      *((_DWORD *)this + 171) = v5;
      return 2555908;
    }
  }
  return v2;
}
