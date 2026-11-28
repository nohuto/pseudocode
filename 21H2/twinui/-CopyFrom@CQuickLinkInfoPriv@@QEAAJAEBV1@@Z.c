/*
 * XREFs of ?CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z @ 0x18037C0F4
 * Callers:
 *     ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z @ 0x18037BDF4 (-Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CopyStringArray@@YAJKPEAPEAGPEAPEAPEAGPEAK@Z @ 0x18037C278 (-CopyStringArray@@YAJKPEAPEAGPEAPEAPEAGPEAK@Z.c)
 *     ?FreeStringArray@@YAXKPEAPEAG@Z @ 0x18037C5B8 (-FreeStringArray@@YAXKPEAPEAG@Z.c)
 *     ?ReplaceString@@YAJPEBGIPEAPEAG@Z @ 0x18037CC34 (-ReplaceString@@YAJPEBGIPEAPEAG@Z.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::CopyFrom(CQuickLinkInfoPriv *this, const struct CQuickLinkInfoPriv *a2)
{
  int v4; // ebx
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  __int64 v7; // rsi
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = ReplaceString(*((const unsigned __int16 **)a2 + 1), 0xFFu, (unsigned __int16 **)this + 1);
  if ( v4 >= 0 )
  {
    v4 = ReplaceString(*((const unsigned __int16 **)a2 + 2), 0xFFu, (unsigned __int16 **)this + 2);
    if ( v4 >= 0 )
    {
      v4 = ReplaceString(*((const unsigned __int16 **)a2 + 6), 0xFFu, (unsigned __int16 **)this + 6);
      if ( v4 >= 0 )
      {
        v4 = ReplaceString(*((const unsigned __int16 **)a2 + 4), 0x400u, (unsigned __int16 **)this + 4);
        if ( v4 >= 0 )
        {
          v4 = ReplaceString(*((const unsigned __int16 **)a2 + 3), 0xFFu, (unsigned __int16 **)this + 3);
          if ( v4 >= 0 )
          {
            v4 = ReplaceString(*((const unsigned __int16 **)a2 + 5), 0xFFu, (unsigned __int16 **)this + 5);
            if ( v4 >= 0 )
            {
              v4 = ReplaceString(*((const unsigned __int16 **)a2 + 7), 0xFFu, (unsigned __int16 **)this + 7);
              if ( v4 >= 0 )
              {
                FreeStringArray(*((_DWORD *)this + 16), *((unsigned __int16 ***)this + 9));
                v5 = *((_DWORD *)a2 + 16);
                if ( v5 )
                  v4 = CopyStringArray(
                         v5,
                         *((unsigned __int16 ***)a2 + 9),
                         (unsigned __int16 ***)this + 9,
                         (unsigned int *)this + 16);
                if ( v4 >= 0 )
                {
                  FreeStringArray(*((_DWORD *)this + 17), *((unsigned __int16 ***)this + 10));
                  v6 = *((_DWORD *)a2 + 17);
                  if ( v6 )
                    v4 = CopyStringArray(
                           v6,
                           *((unsigned __int16 ***)a2 + 10),
                           (unsigned __int16 ***)this + 10,
                           (unsigned int *)this + 17);
                  if ( v4 >= 0 )
                  {
                    *((_DWORD *)this + 22) = *((_DWORD *)a2 + 22);
                    v7 = *((_QWORD *)a2 + 12);
                    if ( *((_QWORD *)this + 12) != v7 )
                    {
                      v9 = v7;
                      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v9);
                      v9 = *((_QWORD *)this + 12);
                      *((_QWORD *)this + 12) = v7;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
