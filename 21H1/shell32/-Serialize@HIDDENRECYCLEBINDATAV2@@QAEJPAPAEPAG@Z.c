/*
 * XREFs of ?Serialize@HIDDENRECYCLEBINDATAV2@@QAEJPAPAEPAG@Z @ 0x69AF3FCE
 * Callers:
 *     ?DataEntryToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBUtagDELETEDITEM@@@Z @ 0x69AF2837 (-DataEntryToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBUtagDELETEDITEM@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?IUnknown_GetPrivateBuffer@@YGJPAUIUnknown@@PAIPBQBE@Z @ 0x69AF3992 (-IUnknown_GetPrivateBuffer@@YGJPAUIUnknown@@PAIPBQBE@Z.c)
 *     _SHCreateMemoryStream@12 @ 0x69AF5E9F (_SHCreateMemoryStream@12.c)
 */

HRESULT __thiscall HIDDENRECYCLEBINDATAV2::Serialize(
        HIDDENRECYCLEBINDATAV2 *this,
        unsigned __int8 **a2,
        unsigned __int16 *a3)
{
  void *v4; // esi
  HRESULT PrivateBuffer; // ebx
  IStream *v6; // edi
  unsigned __int8 *v7; // edi
  HIDDENRECYCLEBINDATAV2 *v9; // [esp-8h] [ebp-44h]
  size_t v10; // [esp-4h] [ebp-40h]
  unsigned int *v11; // [esp+0h] [ebp-3Ch]
  unsigned int v12; // [esp+0h] [ebp-3Ch]
  const unsigned __int8 *const *v13; // [esp+4h] [ebp-38h]
  void **v14; // [esp+4h] [ebp-38h]
  void *Src; // [esp+18h] [ebp-24h] BYREF
  IStream *pstm; // [esp+1Ch] [ebp-20h] BYREF
  unsigned int Size; // [esp+20h] [ebp-1Ch] BYREF
  unsigned __int16 Size_4; // [esp+24h] [ebp-18h] BYREF
  void *v19; // [esp+28h] [ebp-14h] BYREF
  int v20; // [esp+38h] [ebp-4h]

  v19 = this;
  v4 = 0;
  *a2 = 0;
  if ( a3 )
    *a3 = 0;
  pstm = 0;
  v20 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&pstm);
  PrivateBuffer = SHCreateMemoryStream(0, 0, (int)&pstm);
  if ( PrivateBuffer >= 0 )
  {
    v9 = this;
    v6 = pstm;
    PrivateBuffer = IStream_Write(pstm, v9, 0x18u);
    if ( PrivateBuffer >= 0 )
    {
      PrivateBuffer = IStream_WriteStrLong(v6, *((_DWORD *)v19 + 6));
      if ( PrivateBuffer >= 0 )
      {
        PrivateBuffer = IStream_WriteStrLong(v6, *((_DWORD *)v19 + 7));
        if ( PrivateBuffer >= 0 )
        {
          Size = 0;
          PrivateBuffer = IUnknown_GetPrivateBuffer((int)&Size, v6, (struct IUnknown *)&Src, v11, v13);
          if ( PrivateBuffer >= 0 )
          {
            PrivateBuffer = IStream_Reset(v6);
            if ( PrivateBuffer >= 0 )
            {
              Size_4 = Size;
              PrivateBuffer = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, const void *, ULONG, ULONG *), IStream *, unsigned __int16 *, int, _DWORD))v6->Write)(
                                v6->Write,
                                v6,
                                &Size_4,
                                2,
                                0);
              if ( PrivateBuffer >= 0 )
              {
                v19 = 0;
                LOBYTE(v20) = 1;
                PrivateBuffer = CTCoAllocPolicy::Alloc((IMalloc *)1, 0, __PAIR64__(&v19, Size), v12, v14);
                if ( PrivateBuffer < 0 )
                {
                  v4 = v19;
                }
                else
                {
                  LODWORD(v10) = Size;
                  v7 = (unsigned __int8 *)v19;
                  memcpy(v19, Src, v10);
                  *a2 = v7;
                  if ( a3 )
                    *a3 = Size_4;
                }
                LOBYTE(v20) = 2;
                CoTaskMemFree(v4);
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&pstm);
  return PrivateBuffer;
}
