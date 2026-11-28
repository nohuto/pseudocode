/*
 * XREFs of ?_IsStreamUnicode@CRTFPreviewHandler@@AAEJPAUIStream@@PAH@Z @ 0x69B2E609
 * Callers:
 *     ?Initialize@CRTFPreviewHandler@@UAGJPAUIStream@@K@Z @ 0x69B2DF30 (-Initialize@CRTFPreviewHandler@@UAGJPAUIStream@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __thiscall CRTFPreviewHandler::_IsStreamUnicode(CRTFPreviewHandler *this, struct IStream *a2, int *a3)
{
  int v3; // edi
  int v4; // eax
  size_t v6; // [esp-4h] [ebp-24h]
  size_t v7; // [esp-4h] [ebp-24h]
  unsigned int v8; // [esp+10h] [ebp-10h]
  _BYTE v9[4]; // [esp+14h] [ebp-Ch] BYREF
  _BYTE Buf1[4]; // [esp+18h] [ebp-8h] BYREF

  v8 = 0;
  *a3 = 0;
  v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), struct IStream *, _BYTE *, int, _BYTE *))a2->Read)(
         a2->Read,
         a2,
         Buf1,
         2,
         v9);
  if ( !v3 )
  {
    LODWORD(v6) = 2;
    if ( !memcmp(Buf1, &dword_69886724, v6) )
    {
      v3 = -2147024809;
    }
    else
    {
      LODWORD(v7) = 2;
      if ( !memcmp(Buf1, &dword_69886728, v7) )
      {
        v8 = 2;
        v4 = 1;
      }
      else
      {
        v4 = 0;
      }
      v3 = 0;
      *a3 = v4;
    }
  }
  ((void (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), struct IStream *, unsigned int, _DWORD, _DWORD, _DWORD))a2->Seek)(
    a2->Seek,
    a2,
    v8,
    0,
    0,
    0);
  return v3;
}
