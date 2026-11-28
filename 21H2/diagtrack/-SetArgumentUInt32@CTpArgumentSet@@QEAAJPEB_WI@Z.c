/*
 * XREFs of ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x18006AAF8
 * Callers:
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800681AC (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800687A0 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18006C6BC (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?Sprintf@CString@@QEAAJPEB_WZZ @ 0x18006AB80 (-Sprintf@CString@@QEAAJPEB_WZZ.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x18006AED4 (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CTpArgumentSet::SetArgumentUInt32(CTpArgumentSet *this, const wchar_t *a2)
{
  const struct std::nothrow_t *v4; // rdx
  int v5; // ebx
  wchar_t *v7; // rbx
  const struct std::nothrow_t *v8; // rdx
  unsigned int v9; // edi
  wchar_t *v10; // [rsp+20h] [rbp-18h] BYREF
  int v11; // [rsp+28h] [rbp-10h]
  int v12; // [rsp+2Ch] [rbp-Ch]

  v10 = 0LL;
  v12 = 0;
  v11 = 0;
  v5 = CString::Sprintf((CString *)&v10, L"%u");
  if ( v5 >= 0 )
  {
    v7 = v10;
    v9 = CStringMap::AddToken((CTpArgumentSet *)((char *)this + 8), a2, v10);
    if ( v7 )
      operator delete(v7, v8);
    return v9;
  }
  else
  {
    if ( v10 )
      operator delete(v10, v4);
    return (unsigned int)v5;
  }
}
