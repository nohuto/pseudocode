/*
 * XREFs of ?OpenByPackageFamily@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J@Z @ 0x180108CF0
 * Callers:
 *     ?FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEAVPackageIndexIterator_NoThrow@234@@Z @ 0x180107660 (-FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JA.c)
 * Callees:
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x18000F3F0 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 *     ?OpenSubContext@Context_NoThrow@Cache@StateRepository@@QEAAJAEAV123@PEBGW4SRCacheFlags@@AEA_N@Z @ 0x180109060 (-OpenSubContext@Context_NoThrow@Cache@StateRepository@@QEAAJAEAV123@PEBGW4SRCacheFlags@@AEA_N@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::OpenByPackageFamily(
        StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *this,
        struct StateRepository::Cache::Manager_NoThrow *a2,
        unsigned __int64 a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  bool v10; // al
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  char v23; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+248h] [rbp+148h]
  __int64 v25; // [rsp+250h] [rbp+150h]
  char *v26; // [rsp+258h] [rbp+158h]
  wchar_t Buffer[4]; // [rsp+260h] [rbp+160h] BYREF
  __int64 v28; // [rsp+268h] [rbp+168h] BYREF
  char v29; // [rsp+270h] [rbp+170h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  if ( !a3 )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x66A,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)0x80070057LL);
    return (unsigned int)v6;
  }
  v7 = *(_QWORD *)this;
  *(_QWORD *)this = 0LL;
  if ( v7 )
    SRCacheContext_Close(v7);
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  v8 = *(_QWORD *)a2;
  *(_QWORD *)Buffer = &v21;
  v21 = 0LL;
  v28 = 0LL;
  v29 = 1;
  v6 = SRCacheContext_Open(v8, L"Package\\Index\\PackageFamily", 0LL, &v28);
  if ( v29 )
  {
    v9 = **(_QWORD **)Buffer;
    **(_QWORD **)Buffer = v28;
    if ( v9 )
      SRCacheContext_Close(v9);
  }
  if ( v6 >= 0 )
  {
    v6 = 0;
    v10 = v21 != 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x161,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v6);
    v10 = 0;
  }
  if ( v6 >= 0 )
  {
    if ( !v10 )
    {
      v6 = -2140733422;
      v11 = 1649LL;
      goto LABEL_15;
    }
    memset_0(&v22, 0, 0x208uLL);
    v24 = 0LL;
    v25 = 256LL;
    v26 = &v23;
    if ( _ui64tow_s(a3, Buffer, 0x11uLL, 16) )
    {
      v6 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x166,
        (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x8000FFFFLL);
    }
    else
    {
      v6 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v22, Buffer);
      if ( v6 >= 0 )
      {
        v14 = StateRepository::Cache::Context_NoThrow::OpenSubContext(this, &v21, v26);
        v6 = v14;
        if ( v14 >= 0 )
        {
          v6 = 0;
LABEL_24:
          v18 = v22;
          v22 = 0LL;
          if ( v18 )
            SRCache_Free(v18, v15, v16, v17);
          goto LABEL_26;
        }
        v12 = (unsigned int)v14;
        v13 = 1655LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
          (const char *)v12);
        goto LABEL_24;
      }
    }
    v12 = (unsigned int)v6;
    v13 = 1652LL;
    goto LABEL_22;
  }
  v11 = 1648LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
    (const char *)(unsigned int)v6);
LABEL_26:
  v19 = v21;
  v21 = 0LL;
  if ( v19 )
    SRCacheContext_Close(v19);
  return (unsigned int)v6;
}
