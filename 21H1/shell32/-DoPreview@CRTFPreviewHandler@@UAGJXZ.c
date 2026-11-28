/*
 * XREFs of ?DoPreview@CRTFPreviewHandler@@UAGJXZ @ 0x69B2DE50
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsStreamUTF8@@YGHPAUIStream@@@Z @ 0x69B2DFAA (-IsStreamUTF8@@YGHPAUIStream@@@Z.c)
 *     ?_CreatePreviewerWindow@CRTFPreviewHandler@@AAEJXZ @ 0x69B2E2B1 (-_CreatePreviewerWindow@CRTFPreviewHandler@@AAEJXZ.c)
 */

int __userpurge CRTFPreviewHandler::DoPreview@<eax>(int a1@<esi>, CRTFPreviewHandler *this)
{
  int v2; // ebx
  int result; // eax
  int v4; // ecx
  unsigned int v5; // ebx
  unsigned int v6; // esi
  LPARAM v7; // [esp-4h] [ebp-20h]
  int v8; // [esp+8h] [ebp-14h]
  _DWORD v9[3]; // [esp+Ch] [ebp-10h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 10) || !*((_DWORD *)this + 16) )
    return -2147467259;
  result = CRTFPreviewHandler::_CreatePreviewerWindow(this);
  v8 = result;
  if ( result >= 0 )
  {
    v4 = *((_DWORD *)this + 5);
    v9[1] = 0;
    LOBYTE(v2) = v4 != 0;
    v9[0] = this;
    v5 = v2 + 1;
    v9[2] = CRTFPreviewHandler::_StreamInCallback;
    LODWORD(v7) = a1;
    v6 = v5;
    if ( !v4 )
    {
      if ( *((_DWORD *)this + 6) )
      {
        v6 = v5 | 0x10;
      }
      else if ( IsStreamUTF8((struct IStream *)v7) )
      {
        v6 = v5 | 0xFDE90020;
      }
    }
    SendMessageW(*((HWND *)this + 10), 0x449u, __PAIR64__(v9, v6), v7);
    return v8;
  }
  return result;
}
