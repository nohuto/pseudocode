/*
 * XREFs of ?Serialize@HIDDENRECYCLEBINDATAV2@@QEAAJPEAPEAEPEAG@Z @ 0x180342B70
 * Callers:
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x180340E60 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B486C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?IUnknown_GetPrivateBuffer@@YAJPEAUIUnknown@@PEAIPEBQEBE@Z @ 0x1803423D0 (-IUnknown_GetPrivateBuffer@@YAJPEAUIUnknown@@PEAIPEBQEBE@Z.c)
 *     SHCreateMemoryStream @ 0x18034536C (SHCreateMemoryStream.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall HIDDENRECYCLEBINDATAV2::Serialize(
        HIDDENRECYCLEBINDATAV2 *this,
        unsigned __int8 **a2,
        unsigned __int16 *a3)
{
  void *v6; // rbx
  int PrivateBuffer; // esi
  struct IUnknown *v8; // rdi
  void *v9; // rcx
  unsigned __int8 *v10; // rdi
  void *Src; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 v13[2]; // [rsp+38h] [rbp-28h] BYREF
  unsigned int Size[3]; // [rsp+3Ch] [rbp-24h] BYREF
  void *v15; // [rsp+48h] [rbp-18h] BYREF

  v6 = 0LL;
  *a2 = 0LL;
  if ( a3 )
    *a3 = 0;
  *(_QWORD *)&Size[1] = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&Size[1]);
  PrivateBuffer = SHCreateMemoryStream(0LL, 0LL, &Size[1]);
  if ( PrivateBuffer >= 0 )
  {
    v8 = *(struct IUnknown **)&Size[1];
    PrivateBuffer = IStream_Write(*(IStream **)&Size[1], this, 0x18u);
    if ( PrivateBuffer >= 0 )
    {
      PrivateBuffer = IStream_WriteStrLong(v8, *((_QWORD *)this + 3));
      if ( PrivateBuffer >= 0 )
      {
        PrivateBuffer = IStream_WriteStrLong(v8, *((_QWORD *)this + 4));
        if ( PrivateBuffer >= 0 )
        {
          Size[0] = 0;
          PrivateBuffer = IUnknown_GetPrivateBuffer(v8, Size, (const unsigned __int8 *const *)&Src);
          if ( PrivateBuffer >= 0 )
          {
            PrivateBuffer = IStream_Reset((IStream *)v8);
            if ( PrivateBuffer >= 0 )
            {
              v13[0] = Size[0];
              PrivateBuffer = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int16 *, __int64))v8->lpVtbl[1].AddRef)(
                                v8,
                                v13,
                                2LL);
              if ( PrivateBuffer >= 0 )
              {
                v15 = 0LL;
                PrivateBuffer = CTCoAllocPolicy::Alloc(v9, 1, Size[0], &v15);
                if ( PrivateBuffer < 0 )
                {
                  v6 = v15;
                }
                else
                {
                  v10 = (unsigned __int8 *)v15;
                  memcpy_0(v15, Src, Size[0]);
                  *a2 = v10;
                  if ( a3 )
                    *a3 = v13[0];
                }
                CoTaskMemFree(v6);
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&Size[1]);
  return (unsigned int)PrivateBuffer;
}
