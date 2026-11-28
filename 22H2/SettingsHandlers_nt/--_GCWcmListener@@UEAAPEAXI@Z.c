/*
 * XREFs of ??_GCWcmListener@@UEAAPEAXI@Z @ 0x1801E0CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA@XZ @ 0x1801E460C (--1-$_Tree@V-$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator@U-$.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CWcmListener *__fastcall CWcmListener::`scalar deleting destructor'(CWcmListener *this, char a2)
{
  _QWORD **v4; // r8
  _QWORD *v5; // rcx
  _QWORD *v6; // rbx
  _QWORD **v7; // rcx
  _QWORD *v8; // rcx
  _QWORD *v9; // rbx

  *(_QWORD *)this = &CWcmListener::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  CloseHandle(*((HANDLE *)this + 27));
  v4 = (_QWORD **)*((_QWORD *)this + 25);
  *v4[1] = 0LL;
  v5 = *v4;
  if ( *v4 )
  {
    do
    {
      v6 = (_QWORD *)*v5;
      operator delete(v5);
      v5 = v6;
    }
    while ( v6 );
  }
  operator delete(*((void **)this + 25));
  std::_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>::~_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>((char *)this + 184);
  v7 = (_QWORD **)*((_QWORD *)this + 15);
  *v7[1] = 0LL;
  v8 = *v7;
  if ( v8 )
  {
    do
    {
      v9 = (_QWORD *)*v8;
      operator delete(v8);
      v8 = v9;
    }
    while ( v9 );
  }
  operator delete(*((void **)this + 15));
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
