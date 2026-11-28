/*
 * XREFs of ?ReadFromStream@CComBSTR@ATL@@QAEJPAUIStream@@@Z @ 0x69C819AD
 * Callers:
 *     ?ReadFromStream@CComVariant@ATL@@QAEJPAUIStream@@G@Z @ 0x69C81B18 (-ReadFromStream@CComVariant@ATL@@QAEJPAUIStream@@G@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall ATL::CComBSTR::ReadFromStream(BSTR *this, struct IStream *a2)
{
  HRESULT (__cdecl *Read)(ISequentialStream *__hidden, void *, ULONG, ULONG *); // ecx
  int v5; // edi
  BSTR v6; // eax
  int v7; // [esp+8h] [ebp-20h]
  unsigned int v9; // [esp+10h] [ebp-18h] BYREF
  unsigned int v10[2]; // [esp+14h] [ebp-14h] BYREF
  unsigned int v11; // [esp+1Ch] [ebp-Ch] BYREF
  int v12; // [esp+20h] [ebp-8h] BYREF

  if ( !a2 )
    return -2147024809;
  SysFreeString(*this);
  *this = 0;
  v7 = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), struct IStream *, _DWORD, _DWORD, int, unsigned int *))a2->Seek)(
         a2->Seek,
         a2,
         0,
         0,
         1,
         v10);
  Read = a2->Read;
  v12 = 0;
  v9 = 0;
  v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), struct IStream *, unsigned int *, int, int *))Read)(
         Read,
         a2,
         &v9,
         4,
         &v12);
  if ( v5 >= 0 )
  {
    if ( v12 == 4 && v9 >= 2 )
    {
      if ( v9 <= 0x100000 )
      {
        v9 -= 2;
        v6 = SysAllocStringByteLen(0, v9);
        *this = v6;
        if ( v6 )
        {
          v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), struct IStream *, BSTR, unsigned int, int *))a2->Read)(
                 a2->Read,
                 a2,
                 v6,
                 v9,
                 &v12);
          if ( v5 >= 0 )
          {
            if ( v12 == v9 )
            {
              v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), struct IStream *, unsigned int *, int, int *))a2->Read)(
                     a2->Read,
                     a2,
                     &v11,
                     2,
                     &v12);
              if ( v5 >= 0 )
              {
                if ( v12 != 2 )
                  v5 = -2147467259;
                if ( v5 >= 0 )
                  return v5;
              }
            }
            else
            {
              v5 = -2147467259;
            }
          }
          SysFreeString(*this);
          *this = 0;
        }
        else
        {
          v5 = -2147024882;
        }
      }
      else
      {
        v5 = -2147024891;
      }
    }
    else
    {
      v5 = -2147467259;
    }
  }
  if ( v7 >= 0 )
    ((void (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), struct IStream *, unsigned int, unsigned int, _DWORD, _DWORD))a2->Seek)(
      a2->Seek,
      a2,
      v10[0],
      v10[1],
      0,
      0);
  return v5;
}
